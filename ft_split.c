/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:27 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/12 16:20:01 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

int	count_words(char const *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] && (s[i] == c))
			i++;
		if (s[i] && !(s[i] == c))
		{
			words++;
			while (s[i] && !(s[i] == c))
				i++;
		}
	}
	return (words);
}

char	*copy_word(char const *s, int start, int end)
{
	char	*word;
	int		i;

	word = malloc(sizeof(char) * (end - start + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (start < end)
		word[i++] = s[start++];
	word[i] = '\0';
	return (word);
}

char	**free_array(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
	return (NULL);
}

char	**fill_and_split(char **arr, char const *s, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && (s[i] == c))
			i++;
		if (s[i] == '\0')
			break ;
		start = i;
		while (s[i] && !(s[i] == c))
			i++;
		arr[j] = copy_word(s, start, i);
		if (!arr[j])
			return (free_array(arr));
		j++;
	}
	arr[j] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;

	if (!s)
		return (NULL);
	arr = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!arr)
		return (NULL);
	return (fill_and_split(arr, s, c));
}

/* int main(void)
{
	char str[] = " b   qweqwe   w  qweqwe qweqw";
	char **res = ft_split(str, ' ');
	int i = 0;

	printf("Word count: %d\n", count_words(str, ' '));
	while (res && res[i])
	{
		printf("Word %d: %s\n", i, res[i]);
		free(res[i]);
		i++;
	}
	free(res);
	return (0);
} */

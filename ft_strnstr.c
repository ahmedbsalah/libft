/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:11:16 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/04 12:11:17 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *str, const char *to_find, size_t len)
{
	size_t	i;
	size_t	j;

	if (to_find[0] == '\0')
		return ((char *)str);
	i = 0;
	while (str[i] && (i < len))
	{
		if (to_find[0] == str[i])
		{
			j = 0;
			while (to_find[j] && str[i + j] && (i + j) < len && str[i
					+ j] == to_find[j])
				j++;
			if (to_find[j] == '\0')
				return ((char *)&str[i]);
		}
		i++;
	}
	return (NULL);
}

/* int main(void)
{
	const char str[]= "WWW 42dana";
	const char to_find[]= "42";
	printf("%s \n", ft_strnstr(str, to_find, 10));
} */
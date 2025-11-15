/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:06 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/09 11:35:14 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *str, int c, size_t n)
{
	size_t				i;
	const unsigned char	*s;

	i = 0;
	s = (const unsigned char *)str;
	while (i < n)
	{
		if (s[i] == (unsigned char)c)
			return ((void *)(s + i));
		i++;
	}
	return (NULL);
}
/* ft_memchr doesn’t care about strings or null terminators */
/* int main(void)
{
	const char *str = "Dana 42 Hbo";
	char c = '4';
	void *result;

	result = ft_memchr(str, c, 20);
	if (result)
	{
		printf("Character '%c' found at position: %ld\n", c, (char *)result
			- str);
		printf("Character '%c' found at: %s\n", c, (char *)result);
	}
	else
		printf("Character '%c' not found\n", c);
} */

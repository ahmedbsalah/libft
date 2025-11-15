/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:08 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/09 11:40:23 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *str1, const void *str2, size_t n)
{
	size_t						i;
	const unsigned char			*s1;
	const unsigned char			*s2;

	i = 0;
	s1 = str1;
	s2 = str2;
	while (i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}
/* int main(void)
{
    char s1[] = "Hello";
    char s2[] = "Hellp";
    char a[] = {'A', '\0', 'C', 'D'};
    char b[] = {'A', '\0', 'B', 'D'};
    int arr1[] = {1, 2, 3, 4};
    int arr2[] = {1, 2, 4, 4};

    printf("%d\n", ft_memcmp(s1, s1, 5));
    printf("%d\n", ft_memcmp(s1, s2, 5));
    printf("%d\n", ft_memcmp(s1, s2, 4));
    printf("%d\n", ft_memcmp(a, b, 4));
    printf("%d\n", ft_memcmp(arr1, arr2, sizeof(arr1)));
    printf("%d\n", ft_memcmp(s1, s2, 0));

} */
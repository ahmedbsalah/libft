/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:43 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/09 11:16:59 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	dst_len = 0;
	src_len = 0;
	while (dst[dst_len])
		dst_len++;
	while (src[src_len])
		src_len++;
	if (size <= dst_len)
		return (size + src_len);
	i = 0;
	while (src[i] && (dst_len + i) < (size - 1))
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}
//size = buffer;
/* int main(void)
{
	char dst[20] = "never";
	const char *src = " Dana!";
	size_t size = sizeof(dst);
	size_t result;

	printf("Before: %s\n", dst);

	result = ft_strlcat(dst, src, size);

	printf("After: %s \n", dst);
	printf("Returned length: %zu\n", result);
   char dstzero[10] = "never";
   printf("\n0 test\n");
   printf("Before: %s \n", dstzero);
	result = ft_strlcat(dstzero, "42dana", 0);
	printf("After: %s \n", dstzero);
	printf("Returned length: %zu\n", result);

	return (0);
} */
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:13 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/04 12:58:55 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (n > 0)
		{
			n--;
			d[n] = s[n];
		}
	}
	else
		ft_memcpy(d, s, n);
	return (dest);
}

/* int main(void)
{
	int src_int[3] = {1, 2, 3};
	int dest_int[3] = {0};

	char src_str[12] = "queengambit";
	char dest_str[12] = "";

	// ft_memmove
	ft_memmove(dest_int, src_int, sizeof(src_int));
	printf("ft_memmove int: %d %d %d\n", dest_int[0], dest_int[1],
		dest_int[2]);

	ft_memmove(dest_str, src_str, sizeof(src_str));
	printf("ft_memmove string: %s\n", dest_str);

	// memmove
	int real_dest_int[3] = {0};
	memmove(real_dest_int, src_int, sizeof(src_int));
	printf("memmove int: %d %d %d\n", real_dest_int[0], real_dest_int[1],
		real_dest_int[2]);

	char real_dest_str[12] = "";
	memmove(real_dest_str, src_str, sizeof(src_str));
	printf("memmove string: %s\n", real_dest_str);
} */

/* For n > 0, both src and dest must point to valid,
	accessible memory regions.

For n == 0, pointers can be NULL (no memory access occurs).
	*/
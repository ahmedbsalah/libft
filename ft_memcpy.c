/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:11 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/04 15:21:04 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}

/* int main(void)
{
	int src_int[3] = {1, 2, 3};
	int dest_int[3] = {0};

	char src_str[12] = "queengambit";
	char dest_str[12] = "";

	// ft_memcpy
	ft_memcpy(dest_int, src_int, sizeof(src_int));
	printf("Copied int array: %d %d %d\n", dest_int[0], dest_int[1],
		dest_int[2]);

	//ft_memcpy
	ft_memcpy(dest_str, src_str, sizeof(src_str));
	printf("Copied string: %s\n", dest_str);

	//memcpy
	int real_dest_int[3] = {0};
	memcpy(real_dest_int, src_int, sizeof(src_int));
	printf("memcpy int: %d %d %d\n", real_dest_int[0], real_dest_int[1],
		real_dest_int[2]);

	//memcpy
	char real_dest_str[12] = "";
	memcpy(real_dest_str, src_str, sizeof(src_str));
	printf(" memcpy string: %s\n", real_dest_str);

} */

/*
























 */

/* For n > 0, both src and dest must point to valid, accessible memory regions.

For n == 0, pointers can be NULL (no memory access occurs).
 */

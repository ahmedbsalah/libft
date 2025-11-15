/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:16 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/09 10:28:45 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* fills the first count bytes of the memory area pointed to
by dest with the byte value (unsigned char)c, then returns dest.
The pointer dest is still the same.
The contents of the memory it points to are changed.
unsigned char : Every possible byte value*/
void	*ft_memset(void *dest, int c, size_t count)
{
	unsigned char	*d;
	size_t			i;

	d = dest;
	i = 0;
	while (i < count)
	{
		d[i] = (unsigned char)c;
		i++;
	}
	return (dest);
}
/* int	main(void)
{
	size_t	count;
	char	c;
	char	dest[10] = "needaw";

	count = 2;
	c = '*';
	printf("before: %s\n", dest);
	ft_memset(dest, c, count);
	printf("after: %s\n", dest);
} */

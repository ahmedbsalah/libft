/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:09:45 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/09 10:37:55 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
//clears a memory block by setting its first n bytes to zero using ft_memset.
/* int	main(void)
{
	char str[30] = "Dana 42, NIKE.";

	printf("Before:%s:\n", str);

	ft_bzero(str + 8, 5);
	printf("After:%s:\n", str);

	bzero(str + 8, 5);

	printf("After standard bzero:%s:\n", str);
} */
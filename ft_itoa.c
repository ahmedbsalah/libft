/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aksel <aksel@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:03 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/05 17:00:03 by aksel            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	n_length(int n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		i++;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

void	i_hate_norminette(char *res, unsigned int n, int i)
{
	while (n > 0)
	{
		res[i] = (n % 10) + '0';
		n = n / 10;
		i--;
	}
}

char	*ft_itoa(int nbr)
{
	unsigned int	n;
	int				len;
	char			*res;
	int				i;

	len = n_length(nbr);
	i = len - 1;
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len] = '\0';
	if (nbr == 0)
		return ((res[0] = '0'), res);
	if (nbr < 0)
	{
		n = (unsigned int)(-nbr);
		res[0] = '-';
	}
	else
		n = (unsigned int)nbr;
	i_hate_norminette(res, n, i);
	return (res);
}

/* int main(void)
{
	char *itoa = ft_itoa(+145);
		printf("%s", itoa);
	return (0);
} */
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:38 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/09 12:27:46 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
//Applies function directly to the original string.
/* void caps_even(unsigned int i, char *c)
{
    if (i % 2 == 0) {
        if (*c >= 'a' && *c <= 'z') *c -= 32;
    } else {
        if (*c >= 'A' && *c <= 'Z') *c += 32;
    }
}
int main(void)
{
	char s[] = "helloWorld";

	ft_striteri(s, caps_even);
	printf("%s\n", s);
	return 0;
} */
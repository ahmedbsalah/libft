/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:10:31 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/04 12:10:32 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	char	*newstr;
	int		i;

	i = 0;
	while (src[i])
		i++;
	newstr = (char *)malloc((sizeof(char) * i) + 1);
	if (!newstr)
		return (NULL);
	i = 0;
	while (src[i])
	{
		newstr[i] = src[i];
		i++;
	}
	newstr[i] = '\0';
	return (newstr);
}

/* int main(void)
{
    char src[20] = "DanaWasNever";
    char *duplicate = ft_strdup(src);
    printf(":%s:\n", duplicate);
    printf(": %p\n", (void *)src);
    printf(": %p\n", (void *)duplicate);
    free(duplicate);
} */
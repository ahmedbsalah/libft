/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:23:24 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/13 14:08:27 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/* void del_string(void *content)
{
	free(content);
}

int	main(void)
{
	t_list *node = malloc(sizeof(t_list));
	node->content = strdup("queengambit");
	node->next = NULL;

	printf("Before delete: %s\n", (char *)node->content);
	ft_lstdelone(node, del_string);
	printf("Node deleted.\n");

	return (0);
} */

/* gcc -g -O0 ft_strdup.c ft_lstdelone.c -o test
 valgrind --leak-check=full --show-leak-kinds=all ./test */

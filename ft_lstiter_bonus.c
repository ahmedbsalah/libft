/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:23:21 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/13 14:11:49 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*tmp;

	if (!lst || !f)
		return ;
	tmp = lst;
	while (tmp)
	{
		f(tmp->content);
		tmp = tmp->next;
	}
}

/* void	copyofadress_node(void *content)
{
	printf("[%p] -> %s\n", (void *)content, (char *)content);
} */

/* int	main(void)
{
	t_list *node1;
	t_list *node2;
	t_list *node3;

	node1 = ft_lstnew("UFC");                 //ROM
	node2 = ft_lstnew("404");
	node3 = ft_lstnew("A");
	node1->next = node2;
	node2->next = node3;
	printf("[%p] -> %s\n", (void *)node1->content, (char *)node1->content);
	printf("[%p] -> %s\n", (void *)node2->content, (char *)node2->content);
	printf("[%p] -> %s\n--------------------\n", (void *)node3->content,
		(char *)node3->content);
	ft_lstiter(node1, copyofadress_node);
	return (0);
} */

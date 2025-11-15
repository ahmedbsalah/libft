/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:23:18 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/15 12:10:47 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/* int	main(void)
{
	t_list	*lst;
	t_list	*node1;
	t_list	*node2;
	t_list	*last;
	int		a = 42;
	int		b = 1337;

	node1 = ft_lstnew(&a);
	node2 = ft_lstnew(&b);
	lst = node1;
	ft_lstadd_back(&lst, node2);

	last = ft_lstlast(lst);
	printf("%d\n", *(int *)last->content);

	return (0);
} */

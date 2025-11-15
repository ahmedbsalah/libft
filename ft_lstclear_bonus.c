/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:23:27 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/13 14:07:56 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	*lst = NULL;
}

/* int	main(void)
{
	t_list	*lst;
	t_list	*tmp;

	lst = ft_lstnew(ft_strdup("404"));
	lst->next = ft_lstnew(ft_strdup("OK"));
	lst->next->next = ft_lstnew(ft_strdup("RAMODIFY"));
	printf("Before clear:\n");
	tmp = lst;
	while (tmp)
	{
		printf("[%s] -> ", (char *)tmp->content);
		if (tmp->next == NULL)
			printf("[%p] ", (void *)tmp->next);
		tmp = tmp->next;
	}
	ft_lstclear(&lst, free);
	printf("\nAfter clear:\n");
	if (!lst)
		printf("(empty)\n");
	else
		printf("not empty\n");
	return (0);
} */

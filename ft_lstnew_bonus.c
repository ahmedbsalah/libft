/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aksel <aksel@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:03:46 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/05 10:31:35 by aksel            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}

/* int main(void)
{
	t_list *head;
	char *str = "dana";
	char *str2 = "wasnevermyfreind";
	head = ft_lstnew(str);
	printf("%s\n", (char *)head->content);
	head->next = ft_lstnew(str2);
	printf("%s\n", (char *)head->next->content);
	printf("%p\n", (void *)head->next->next);

} */

/* 	t_list *temp = head;
	int i = 0;
	while(i < 5 && temp && temp->next)
	{
		temp = temp->next;
		i++;
	}

	temp.content = head->next->next->next->next->content */
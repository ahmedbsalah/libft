/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:23:31 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/13 13:42:39 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

/* t_list **lst:
This is a pointer to the head pointer of your linked list.

It allows you to modify the original head pointer itself
(so that the new node becomes the first node).

t_list *new:
This is the new node you want to insert at the beginning of the list. */

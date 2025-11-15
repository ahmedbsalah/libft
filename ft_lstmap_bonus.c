/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:23:14 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/10 18:52:49 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Applies of function f to each link and creates a new list using the result
** of the successive applications of f.
** Returns the new list.
** If allocation fails, returns NULL.
*/

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_obj;
	void	*content;

	if (!f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		if (!content)
			return (ft_lstclear(&new_list, del), NULL);
		new_obj = ft_lstnew(content);
		if (!new_obj)
			return (del(content), ft_lstclear(&new_list, del), NULL);
		ft_lstadd_back(&new_list, new_obj);
		lst = lst->next;
	}
	return (new_list);
}

/* void	*toupp(void *content)
{
	char	*src;
	char	*new;
	int		i;

	src = (char *)content;
	new = ft_strdup(src);
	i = 0;
	if (!new)
		return (NULL);
	while (new[i])
	{
		new[i] = (char)ft_toupper((unsigned char)new[i]);
		i++;
	}
	return (new);
}

void	del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lst;
	t_list	*newlst;
	t_list	*tmp;

	lst = NULL;
	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("ox")));
	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("a")));
	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("tRQW")));
	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("68y789")));

	newlst = ft_lstmap(lst, toupp, del);

	tmp = lst;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}

	printf("----\n");

	tmp = newlst;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}

	ft_lstclear(&lst, del);
	ft_lstclear(&newlst, del);
	return (0);
} */

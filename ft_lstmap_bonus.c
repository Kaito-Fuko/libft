/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/15 14:27:30 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/16 12:13:44 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nlst;
	
	if (!lst || !del)
		return (0);
	nlst = malloc(sizeof(t_list));
	if (!nlst)
		return (0);
	while (lst)
	{
		nlst->content = f(lst);
		if (nlst->content)
		{
			ft_lstclear(&nlst, del);
			free(lst);
			return (0);
		}
		nlst = nlst->next;
		lst = lst->next;
	}
	nlst->next = NULL;
	return (nlst);
}














































	// int		i;
	// t_list	*tlst;
	// t_list	*nlst;

	// if (!lst || !del)
	// 	return (0);
	// i = ft_lstsize(lst);
	// nlst = malloc(sizeof(t_list));
	// if (!nlst)
	// 	return (0);
	// while (i > 0)
	// {
	// 	tlst = lst->next;
	// 	nlst = f(lst->content);
	// 	if (!nlst)
	// 	{
	// 		ft_lstclear(&nlst, del);
	// 		free(lst);
	// 		free(nlst);
	// 		return (0);
	// 	}
	// 	lst = tlst;
	// 	i--;
	// }
	// nlst->next = 0;
	// return (nlst);
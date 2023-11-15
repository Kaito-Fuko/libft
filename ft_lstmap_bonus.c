/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/15 14:27:30 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/15 15:17:47 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	int		i;
	t_list	*tlst;
	t_list	*nlst;

	i = ft_lstsize(lst);
	nlst = malloc(sizeof(t_list));
	if (!nlst || !lst || !del)
		return (0);
	while (i > 0)
	{
		tlst = lst->next;
		nlst = f(lst->content);
		if (lst)
			ft_lstdelone(lst, del);
		lst = tlst;
		i--;
	}
	nlst->next = 0;
	return (nlst);
}

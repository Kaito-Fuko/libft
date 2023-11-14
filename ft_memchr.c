/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 12:19:14 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/14 15:04:00 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, int n)
{
	unsigned char	c2;

	c2 = c;
	while (n > 0)
	{
		if (c2 == *(unsigned char *)s)
			return ((unsigned char *)s);
		s++;
		n--;
	}
	return (0);
}

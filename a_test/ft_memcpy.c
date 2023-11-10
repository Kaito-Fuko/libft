/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   13 ft_memcpy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 09:57:14 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/08 10:21:04 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memcpy(void *dest, void *src, int n)
{
	while (n > 0)
	{
		*(char *)dest = *(char *)src;
		dest++;
		src++;
		n--;
	}
	return (dest);
}
/*
#include <string.h>
#include <stdio.h>
int main()
{
}
*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   20 ft_memmove.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/08 11:01:36 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/08 11:22:50 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memmove(void *dest, const void *src, int n)
{
	int			i;
	char		*d;
	const char	*s;

	i = 0;
	d = dest;
	s = src;
	if ((d[i] - s[i]) >= 0)
	{
		while (n > 0)
		{
			d[n] = s[n];
			n--;
		}
	}
	else
	{
		while (i < n)
		{
			d[i] = s[n];
			n--;
		}
	}
	return (d);
}
/*
#include <string.h>
#include <stdio.h>
int main()
{
	char d[100] = "origami";
	char s[100] = "origqmim";
	printf("before : %s %s\n", d, s);
	printf("after memmove : %p\n", memmove(d, s, 3));
	printf("after ft_memmove : %p\n", ft_memmove(d, s, 3));
}*/
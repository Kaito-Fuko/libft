/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   16 ft_atoi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 11:16:48 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/08 11:30:15 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *nptr)
{
	int	i;
	int	nb;

	nb = 0;
	i = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-')
	{
		nb = -nb;
		i++;
	}
	while (nptr[i])
	{
		if (nptr[i] >= '0' && nptr[i] <= '9')
		{
			nb *= 10;
			nb += nptr[i] - '0';
			i++;
		}
		else
			return (0);
	}
	return (nb);
}
/*
#include <stdio.h>
#include <stdlib.h>
int main()
{
	char s[10] = "241";
	printf("%d\n", atoi(s));
	printf("%d", ft_atoi(s));
	return (0);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   18 ft_memcmp.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 12:21:57 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/08 10:21:26 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_memcmp(const void *s1, const void *s2, int n)
{
	while (n > 0)
	{
		if (*(char *)s1 == *(char *)s2)
		{
			s1++;
			s2++;
		}
		else
			return (*(char *)s1 - *(char *)s2);
		n--;
	}
	return (0);
}
/*
#include <stdio.h>
#include <string.h>
int	main()
{
	char s1[20] = "is now";
	char s2[20] = "is mine";
    printf("memcmp = %d\n", memcmp(s2, s1, 5));
    printf("ft_memcmp = %d\n", ft_memcmp(s2, s1, 5));
}*/
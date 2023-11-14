/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 12:21:57 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/13 14:52:10 by jhatchi-         ###   ########.fr       */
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
			return (*(char *)s2 - *(char *)s1);
		n--;
	}
	return (0);
}
/*
#include <unistd.h>
#include <stdio.h>
int main(void)
{
	char s[] = {-128, 0, 127, 0};
	char sCpy[] = {-128, 0, 127, 0};
	char s2[] = {0, 0, 127, 0};
	char s3[] = {0, 0, 42, 0};
	printf("%i\n", ft_memcmp(s, sCpy, 4));
	printf("%i\n", ft_memcmp(s, s2, 0));
	printf("%i\n", ft_memcmp(s, s2, 1));
	printf("%i\n", ft_memcmp(s2, s, 1));
	printf("%i", ft_memcmp(s2, s3, 4));
	write(1, "\n", 1);
	return (0);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   5  ft_strncmp.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/06 15:41:02 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/06 17:16:38 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	unsigned int	diff;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n - 1 && (s1[i] && s2[i]) && (s1[i] == s2[i]))
		i++;
	diff = s1[i] - s2[i];
	return (diff);
}
/*
#include <string.h>
#include <stdio.h>
int main()
{
	char *s = "hello";
	char *c = "hel";
	unsigned int n = 42;
	printf("%d\n", strncmp(s,c,n));
	printf("%d", ft_strncmp(s,c,n));
	return (0);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   1 ft_substr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/08 11:50:30 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/09 09:53:15 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_count(const char *s, unsigned int start)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == start)
			return (i);
		i++;
	}
	return (-1);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	int		i;
	int		c;
	char	*str;

	i = 0;
	c = ft_count(s, start);
	if (c == -1)
		return (0);
	str = malloc((len + 1) * sizeof(char));
	while (s[i + c] && len > 0)
	{
		str[i] = s[i + c];
		len--;
		i++;
	}
	return (str);
}
/*
#include <stdio.h>
int	main()
{
	char s[20] = "origami";
	unsigned int start = 'r' ;
	int l = 8;
	printf("before : %s\n", s);
	printf("after ft_substr : %s\n", ft_substr(s, start, l));
}*/
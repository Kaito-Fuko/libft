/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   8 ft_split.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/09 09:53:52 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/09 14:07:51 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strword(const char *str, char c)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (i + 1);
		i++;
	}
	return (i + 1);
}

int	ft_count(const char *s, char c)
{
	int	j;
	int	count;

	j = 0;
	count = 0;
	while (s[j])
	{
		if (s[j] == c)
		{
			count++;
		}
		j++;
	}
	return (count + 1);
}

char	**ft_print(const char *s, char **str, char c)
{
	int	i;
	int	j;
	int	pa;

	i = 0;
	j = 0;
	pa = 0;
	while (s[pa])
	{
		if (s[pa] == c)
		{
			str[i][j] = '\0';
			i++;
			j = -1;
		}
		else
			str[i][j] = s[pa];
		j++;
		pa++;
	}
	str[i][j] = '\0';
	return (str);
}

char	**ft_split(const char *s, char c)
{
	int		i;
	char	**str;

	str = (char **) malloc(ft_count(s, c) * sizeof(char *));
	i = 0;
	while (i < ft_count(s, c))
		str[i++] = (char *) malloc(ft_strword(s, c) * sizeof(char));
	if (!str)
		return (NULL);
	ft_print(s, str, c);
	return ((char **)str);
}
/*
#include <stdio.h>
int	main()
{
	char s[20] = "o.riga.mi";
	char e = '.';
	printf("before : %s\n", s);
	printf("after ft_split : %s & %s & %s", ft_split(s, e)[0],
	 ft_split(s, e)[1], ft_split(s, e)[2]);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   7 ft_strtrim.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/08 14:02:02 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/09 09:53:36 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_count(char const *s1, char const *set)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	j = 0;
	count = 0;
	while (set[j])
	{
		i = 0;
		while (s1[i])
		{
			if (s1[i] == set[j])
				count++;
			i++;
		}
		j++;
	}
	return (count);
}

int	ft_checkset(char s1, char const *set)
{
	int	j;

	j = 0;
	while (set[j])
	{
		if (s1 == set[j])
		{
			return (0);
		}
		j++;
	}
	return (1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		len;
	char	*str;

	j = 0;
	i = 0;
	len = (ft_strlen(s1) - ft_count(s1, set));
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (0);
	while (s1[j])
	{
		if (ft_checkset(s1[j], set))
		{
			str[i] = s1[j];
			i++;
		}
		j++;
	}
	str[i] = '\0';
	return (str);
}
/*
#include <stdio.h>
int main()
{
	char s[20] = "io.ri.ga.mi";
	char e[10] = "io.da";
	printf("before : %s\n", s);
	printf("after ft_strtrim : %s", ft_strtrim(s, e));
}*/
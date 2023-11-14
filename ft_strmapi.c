/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   10 ft_strmapi.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/09 15:31:46 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/10 10:54:22 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*str;

	i = 0;
	str = (char *) malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (s[i])
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}
/*
char ft_f(unsigned int i, char c)
{
	c = c + 2;
	return (c);
}
int main()
{
	char	 *c = ft_strmapi("origami", ft_f);
	printf("%s\n", c);
}*/
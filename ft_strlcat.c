/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/06 13:57:49 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/14 16:11:15 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	str_len;

	if (size == 0 && dest == NULL)
		return (0);
	str_len = ft_strlen(dest);
	i = 0;
	while ((i + str_len + 1) < size && src[i])
	{
		dest[str_len + i] = src[i];
		i++;
	}
	dest[str_len + i] = '\0';
	if (size < str_len)
		return (size + ft_strlen(src));
	else
		return (str_len + ft_strlen(src));
}
/*
int	main()
{
	char d[10] = "origami";
	char s[10] = "master";
	printf("%d", ft_strlcat(d, s, 9));
	return(0);
}*/
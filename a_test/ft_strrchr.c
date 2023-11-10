/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   4 ft_strrchr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/06 15:12:07 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/07 12:24:58 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strchr(const char *src, int c)
{
	int			i;
	int			j;
	const char	*dest;

	i = 0;
	j = 0;
	while (src[i])
	{
		if (src[i] == c)
			j = i;
		i++;
	}
	dest = &src[j];
	return ((char *)dest);
}
/*
#include <string.h>
#include <stdio.h>
int	main()
{
	char s1a[] = "This is OK for now";
	int s1b = 'z';
	printf("%s\n", strrchr(s1a, s1b));
	//printf("%s", ft_strrchr(s1a, s1b));
	return(0);
}*/
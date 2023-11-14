/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 17:33:34 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/13 18:52:46 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t		i;
	char		*str;

	i = 0;
	if (size == 0 || nmemb == 0)
	{
		str = malloc(1);
		str[0] = '\0';
		return (str);
	}
	else if (size > 65535 || nmemb > 65535 || nmemb * size > 65535)
		return (NULL);
	else
		str = malloc(nmemb * size);
	if (!str)
		return (0);
	while (size >= i)
	{
		str[i] = '\0';
		i++;
	}
	str[i] = '\0';
	return (str);
}

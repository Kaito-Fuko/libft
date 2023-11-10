/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 17:33:34 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/08 11:58:56 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	int		i;
	char	*str;

	i = 0;
	str = malloc(nmemb * sizeof(size));
	if (!str)
		return (0);
	while (size > 0)
	{
		str[i] = '\0';
		i++;
		size--;
	}
	return (str);
}

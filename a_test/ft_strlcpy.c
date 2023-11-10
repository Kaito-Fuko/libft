/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/06 11:22:38 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/10 16:43:24 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i != size)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (*dest);
}
/*
int main()
{
	char s[10] = "origami";
	char c[10] = "maste";
	printf("%s", ft_strlcpy(s, c, 6));
	return (0);
}*/
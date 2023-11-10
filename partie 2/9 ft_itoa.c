/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   9 ft_itoa.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/09 12:22:16 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/09 15:23:38 by jhatchi-         ###   ########.fr       */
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

char	*ft_itoa(int n)
{
	char	*str;

	str = (char *) malloc( * sizeof(char));
	if (!str)
		return (0);
	if (n < 0)
		str = (char *) malloc((+ 2) * sizeof(char));
	else
		str = (char *) malloc((+ 1) * sizeof(char));
}
void	ft_putnbr_fd(int n, int fd)
{
	int	a;
	int	b;

	a = n % 10;
	b = n / 10;
	if (b)
		ft_putnbr_fd(b, fd);
	if (n < 0)
	{
		if (!b)
			ft_putchar('-');
		a = -a;
	}
	ft_putchar((a + '0'), fd);
}

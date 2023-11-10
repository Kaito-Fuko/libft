/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   19 ft_memset.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 13:52:56 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/07 14:43:43 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memset(void *s1, int c, int n)
{
	while (n > 0)
	{
		*(char *)s1 = c;
		s1++;
		n--;
	}
	return (s1);
}
/*
#include <stdio.h>
#include <string.h>

int main()
{
*//*
char str[50] = "fonction putin, merci"
printf("Before memset(): %s\n", str);

menset((str + 9), '*', 5*sizeof(char));
printf("After memset(): %s\n", str);

char str[50] = "fonction putin, merci"
ft_menset(str + 9, '*', 5*sizeof(char));
printf("After ft_memset(): %s\n", str);
*//*
	int str[50];
	
	str[0] = 100;
	str[1] = 100;
	str[2] = 100;
	str[3] = 100;
	str[2] = 100;
	str[3] = 100;
	
	printf("Before memset():\n");
	printf("s[0] = %d\n", str[0]);
	printf("s[1] = %d\n", str[1]);
	printf("s[2] = %d\n", str[2]);
	printf("s[3] = %d\n", str[3]);
	printf("s[4] = %d\n", str[2]);
	printf("s[5] = %d\n", str[3]);
	
	memset(str + 2, '2', 2*sizeof(int));
	printf("After memset():\n");
	printf("s[0] = %d\n", str[0]);
	printf("s[1] = %d\n", str[1]);
	printf("s[2] = %d\n", str[2]);
	printf("s[3] = %d\n", str[3]);
	printf("s[4] = %d\n", str[2]);
	printf("s[5] = %d\n", str[3]);
	
	ft_memset(str + 2, '2', 2*sizeof(int));
	printf("After ft_memset():\n");
	printf("s[0] = %d\n", str[0]);
	printf("s[1] = %d\n", str[1]);
	printf("s[2] = %d\n", str[2]);
	printf("s[3] = %d\n", str[3]);
	printf("s[4] = %d\n", str[2]);
	printf("s[5] = %d\n", str[3]);
}
*/
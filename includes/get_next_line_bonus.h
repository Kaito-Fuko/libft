/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaito <kaito@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/27 11:27:33 by jhatchi-          #+#    #+#             */
/*   Updated: 2026/11/23 16:15:58 by kaito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# include <stdlib.h>
# include <unistd.h>

char	*get_next_line(int fd);
size_t	ft_strlen_bonus(const char *str);
int		ft_strchr_bonus(const char *src);
void	*ft_calloc_bonus(unsigned long long int nmemb, unsigned long long int size);
char	*ft_strjoin_bonus(char const *s1, char const *s2);

#endif
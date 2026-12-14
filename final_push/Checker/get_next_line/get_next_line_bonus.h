/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 23:10:34 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/12 13:46:08 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# include <unistd.h>
# include <stdlib.h>
# include <sys/types.h>

char	*get_next_line(int fd);
char	*read_one_line(int fd, char *s_buffer);
char	*get_one_line(char *s_buffer);
char	*get_rest_line(char *s_buffer, char *line);
char	*str_join_line(char *s1, char const *s2);

size_t	ft_strlcpy_t(char *dst, const char *src, size_t size);
size_t	ft_strlen_t(const char *s);
char	*ft_strchr(const char *s, int c);

#endif
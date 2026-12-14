/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 23:10:09 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/12 13:47:55 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*get_rest_line(char *s_buffer, char *line)
{
	char	*r_buffer;
	size_t	skip;
	size_t	len;

	skip = ft_strlen_t(line);
	if (!s_buffer[skip])
		return (free(s_buffer), NULL);
	len = ft_strlen_t(s_buffer + skip);
	r_buffer = malloc(len + 1);
	if (!r_buffer)
		return (free(s_buffer), NULL);
	ft_strlcpy_t(r_buffer, s_buffer + skip, len + 1);
	return (free(s_buffer), r_buffer);
}

char	*get_one_line(char *s_buffer)
{
	char	*n_buffer;
	size_t	len;
	size_t	i;

	len = 0;
	while (s_buffer[len] && s_buffer[len] != '\n')
		len++;
	if (s_buffer[len] == '\n')
		len++;
	n_buffer = malloc(len + 1);
	if (!n_buffer)
		return (free(s_buffer), NULL);
	i = 0;
	while (i < len)
	{
		n_buffer[i] = s_buffer[i];
		i++;
	}
	n_buffer[i] = '\0';
	return (n_buffer);
}

char	*read_one_line(int fd, char *s_buffer)
{
	char	*buffer;
	ssize_t	read_bytes;

	if (s_buffer && ft_strchr(s_buffer, '\n'))
		return (s_buffer);
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (free(s_buffer), NULL);
	read_bytes = 1;
	while (read_bytes > 0)
	{
		read_bytes = read(fd, buffer, BUFFER_SIZE);
		if (read_bytes < 0)
			return (free(buffer), free(s_buffer), (char *)-1);
		if (read_bytes == 0)
			return (free(buffer), s_buffer);
		buffer[read_bytes] = '\0';
		s_buffer = str_join_line(s_buffer, buffer);
		if (!s_buffer)
			return (free(buffer), NULL);
		if (ft_strchr(s_buffer, '\n'))
			break ;
	}
	return (free(buffer), s_buffer);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = read_one_line(fd, stash);
	if (stash == (char *)-1)
		return (stash = NULL, (char *)-1);
	if (!stash)
		return (NULL);
	line = get_one_line(stash);
	if (!line)
		return ((stash = NULL), NULL);
	stash = get_rest_line(stash, line);
	return (line);
}

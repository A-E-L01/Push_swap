/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 23:13:47 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/12 13:41:44 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen_t(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

size_t	ft_strlcpy_t(char *dst, const char *src, size_t size)
{
	size_t	srclen;
	size_t	i;

	srclen = ft_strlen_t(src);
	if (size <= 0)
		return (srclen);
	i = 0;
	while (src[i] && i + 1 < size)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (srclen);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			return ((char *)(s + i));
		i++;
	}
	if ((unsigned char)c == (unsigned char) '\0')
		return ((char *)(s + i));
	return (NULL);
}

char	*str_join_line(char *s1, char const *s2)
{
	char	*copy;
	size_t	s1len;
	size_t	s2len;

	s1len = 0;
	if (!s2)
		return (free(s1), NULL);
	if (s1)
		s1len = ft_strlen_t(s1);
	s2len = ft_strlen_t(s2);
	copy = malloc((s1len + s2len) + 1);
	if (!copy)
		return (free(s1), NULL);
	if (s1)
		ft_strlcpy_t(copy, s1, s1len + 1);
	ft_strlcpy_t(copy + s1len, s2, s2len + 1);
	return (free(s1), copy);
}

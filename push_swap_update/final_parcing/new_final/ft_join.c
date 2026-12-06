/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_join.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:07:37 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/05 17:45:07 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strlen(const char *s)
{
	int	index;

	index = 0;
	while (s != NULL && s[index])
		index++;
	return (index);
}

int	ft_strlcpy(char *dst, const char *src, int size)
{
	int	index;
	int	src_len;

	index = 0;
	src_len = ft_strlen(src);
	if (size > 0)
	{
		while (src[index] && index < size - 1)
		{
			dst[index] = src[index];
			index++;
		}
		dst[index] = '\0';
	}
	return (src_len);
}

int	ft_strlcat(char *dst, const char *src, int size)
{
	int	index;
	int	dst_len;
	int	src_len;
	int	dst_free_space;

	index = 0;
	dst_len = 0;
	src_len = ft_strlen(src);
	while (dst[dst_len] && dst_len < size)
		dst_len++;
	if (size <= dst_len)
		return (size + src_len);
	dst_free_space = size - dst_len - 1;
	while (src[index] && index <= dst_free_space)
	{
		dst[dst_len + index] = src[index];
		index++;
	}
	dst[dst_len + index] = '\0';
	return (dst_len + src_len);
}

char	*ft_join(char **args, int argc/*, int flag*/)
{
	char	*str;
	int		len;
	int		index;

	len = 0;
	index = 0;
	while (args[index] != NULL)
	{
		len = len + ft_strlen(args[index]);
		index++;
	}
	len = len + argc;
	str = malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	index = 0;
	ft_strlcpy(str, args[index], len);
	index++;
	ft_strlcat(str, " ", len);
	while (args[index] != NULL)
	{
		ft_strlcat(str, args[index], len);
		ft_strlcat(str, " ", len);
		index++;
	}
	return (str);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_join.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 23:18:43 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/01 20:04:40 by aboel-ma         ###   ########.fr       */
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

char	*ft_join(char **args, int ar)
{
	char	*str;
	int		j;
	int		len;
	int		index;

	index = 0;
	len = 0;
	j = 0;
	while (index < ar - 1)
	{
		len = len + ft_strlen(args[index]);
		index++;
	}
	printf("[%d]\n", len);
	str = malloc(sizeof(char) * (len + (ar - 1)/*4*/ + 1));
	if (str == NULL)
		return (NULL);
	index = 1;
	ft_strlcpy(str, args[0], len + (ar - 1));
	ft_strlcat(str, " ", len + (ar - 1));
	while (index < ar - 1)// args[index] != null
	{
		ft_strlcat(str, args[index], len + (ar - 1));
		ft_strlcat(str, " ", len + (ar - 1));
		index++;
	}
	return (str);
}jhjhjh

int	main()
{
	char	*args[6];

	args[0] = "  34.";//4
	args[1] = "123.";//3
	args[2] = "55 2 1.";//6
	args[3] = "12345.";//5
	args[4] = "44.";//2    |||  20
	args[5] = NULL;

	int	test1, tsst2, test3, test4, test5;
	
	// test1 = check_args(args);
	// printf("[%d]", test1);


	char *str;

	str = ft_join(args, 6);
	printf("[%s]", str);

	return 0;
}
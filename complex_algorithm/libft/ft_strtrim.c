/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 18:50:23 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/10/27 19:17:28 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_edgecases(char const *s1, char const *set)
{
	if (!s1)
		return (NULL);
	if (!*s1)
		return (ft_strdup(""));
	if (!set)
		return (ft_strdup(s1));
	return (NULL);
}

static int	isset(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !*s1 || !set)
		return (ft_edgecases(s1, set));
	start = 0;
	while (s1[start] && isset(s1[start], set))
		start++;
	end = ft_strlen(s1);
	if (start == end)
		return (ft_strdup(""));
	end--;
	while (end > start && isset(s1[end], set))
		end--;
	return (ft_substr(s1, start, 1 + end - start));
}

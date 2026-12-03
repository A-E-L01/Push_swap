/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 13:00:44 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/10/26 00:39:46 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*copy;
	size_t	s1len;
	size_t	s2len;

	if (!s1 || !s2)
		return (NULL);
	s1len = ft_strlen(s1);
	s2len = ft_strlen(s2);
	copy = malloc((s1len + s2len) + 1);
	if (!copy)
		return (NULL);
	ft_strlcpy(copy, s1, s1len + 1);
	ft_strlcpy(copy + s1len, s2, s2len + 1);
	return (copy);
}

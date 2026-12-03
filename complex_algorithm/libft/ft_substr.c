/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 19:29:09 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/10/27 19:29:36 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	st;
	size_t	i;
	size_t	slen;

	if (!s)
		return (NULL);
	st = (size_t)start;
	slen = ft_strlen(s);
	if (st >= slen)
		return (ft_strdup(""));
	if (len > slen - st)
		len = slen - st;
	i = 0;
	sub = malloc(len + 1);
	if (!sub)
		return (NULL);
	while (i < len && s[st])
	{
		sub[i] = s[st];
		st++;
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 18:53:10 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/08 00:40:44 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	*ft_strdup(const char *s)
{
	char	*copy;
	size_t	slen;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	copy = malloc(sizeof(char) * (slen + 1));
	if (!copy)
		return (NULL);
	slen = 0;
	while (s[slen])
	{
		copy[slen] = s[slen];
		slen++;
	}
	copy[slen] = '\0';
	return (copy);
}

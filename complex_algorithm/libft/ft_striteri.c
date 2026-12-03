/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 22:07:59 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/10/26 00:39:45 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;
	char			*p;

	if (!s || !f)
		return ;
	i = 0;
	p = s;
	while (s[i])
	{
		f(i, p + i);
		i++;
	}
}

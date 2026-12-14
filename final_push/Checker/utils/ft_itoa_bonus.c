/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:59:39 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/08 00:41:40 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	manylines(long *m, int *i, int *len, char **string)
{
	long	n;

	n = *m;
	while (*m != 0)
	{
		(*len)++;
		*m /= 10;
	}
	*m = n;
	if (*m < 0)
	{
		*m *= -1;
		*string = malloc(*len + 2);
		if (!*string)
			return (0);
		(*string)[*i] = '-';
		(*i)++;
	}
	else
	{
		*string = malloc(*len + 1);
		if (!*string)
			return (0);
	}
	return (1);
}

char	*ft_itoa(int n)
{
	char	*string;
	int		i;
	int		len;
	long	m;

	i = 0;
	len = 0;
	m = n;
	if (m == 0)
		return (ft_strdup("0"));
	if (!manylines(&m, &i, &len, &string))
		return (NULL);
	i += len - 1;
	while (m != 0)
	{
		string[i] = (m % 10) + '0';
		m /= 10;
		i--;
	}
	string[len + i + 1] = '\0';
	return (string);
}

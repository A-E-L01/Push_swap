/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   square_root.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 06:11:39 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/11/30 18:43:17 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

// don't forget the error that appered here.

int	square_root(int n)
{
	int	i;
	int	k;

	if (n < 0)
		return (-1);
	i = 0;
	k = 0 ;
	while (i * i <= n)
	{
		if (i * i == n)
			return (i);
		k = i;
		i++;
	}
	return (k);
}

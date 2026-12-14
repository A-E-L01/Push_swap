/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:06:13 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/13 00:48:05 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	free_exit(t_stack **a, t_var_par *v)
{
	free_array(v);
	lst_clear(a);
	ft_fprintf(STDERR, "Error\n");
	exit(1);
}

long	ft_atol(const char *nptr, t_stack **a, t_var_par *v)
{
	int		index;
	int		sign;
	long	result;

	index = 0;
	sign = 1;
	result = 0;
	if (nptr[index] == '+' || nptr[index] == '-')
	{
		if (nptr[index] == '-')
			sign = sign * -1;
		index++;
	}
	while (nptr[index] >= '0' && nptr[index] <= '9')
	{
		result = result * 10;
		result = result + nptr[index] - '0';
		index++;
	}
	if (nptr[index])
		free_exit(a, v);
	result = result * sign;
	return (result);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 01:01:46 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/02 16:27:42 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *nptr)
{
	int		index;
	int		sign;
	long	result;

	index = 0;
	sign = 1;
	result = 0;
	//if ()//max min false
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
		// if (sign == 1 && result > 2147483647)
		// 	return (0);// exit
		// if (sign == -1 && -result < -2147483648)
		// 	return (0);// exit
		index++;
	}
	result = result * sign;
	return (result);
}

int	ft_check_range(long atoi)
{
	int	check;

	check = 1;
	if (atoi > 2147483647 && atoi < -2147483648)
	{
		check = 0;
	}
	return (check);
}


// int	ft_atol(const char *nptr)
// {
// 	int	index;
// 	int	sign;
// 	int	result;

// 	index = 0;
// 	sign = 1;
// 	result = 0;
// 	// while ((nptr[index] >= 9 && nptr[index] <= 13)
// 	// 	|| nptr[index] == 32)
// 	// 	index++;
// 	if (nptr[index] == '+' || nptr[index] == '-')
// 	{
// 		if (nptr[index] == '-')
// 			sign = sign * -1;
// 		index++;
// 	}
// 	while (nptr[index] >= '0' && nptr[index] <= '9')
// 	{
// 		result = result * 10;
// 		result = result + nptr[index] - '0';
// 		index++;
// 	}
// 	result = result * sign;
// 	return (result);
// }kllklj
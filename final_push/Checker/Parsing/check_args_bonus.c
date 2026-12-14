/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:03:58 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/12 12:56:33 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	check_int_space(char *str)
{
	int	index;

	index = 0;
	if (str == NULL)
		return (0);
	while (str[index] != '\0')
	{
		if (!((str[index] >= '0' && str[index] <= '9') || (str[index] >= 9
					&& str[index] <= 13) || str[index] == '+'
				|| str[index] == '-' || str[index] == 32))
		{
			return (0);
		}
		index++;
	}
	return (1);
}

int	check_space(char *str)
{
	int	index;

	index = 0;
	while (str[index] != '\0')
	{
		if (!((str[index] >= 9 && str[index] <= 13) || str[index] == 32))
		{
			return (0);
		}
		index++;
	}
	return (1);
}

int	check2(char *str)
{
	if (check_int_space(str) == 0)
	{
		return (0);
	}
	if (check_space(str) == 1)
	{
		return (0);
	}
	return (1);
}

int	check_args(char **args)
{
	int	index;

	index = 1;
	while (args[index] != NULL)
	{
		if (check2(args[index]) == 0)
		{
			return (0);
		}
		index++;
	}
	return (1);
}

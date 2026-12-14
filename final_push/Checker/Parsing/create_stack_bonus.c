/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:05:25 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/13 00:51:39 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_check_range(long atoi)
{
	int	check;

	check = 1;
	if (atoi > 2147483647 || atoi < -2147483648)
	{
		check = 0;
	}
	return (check);
}

t_stack	*create_stack(char **args, t_var_par *v)
{
	int		index;
	t_stack	*stack_a;
	t_stack	*new;

	index = 0;
	stack_a = NULL;
	if (ft_check_range(ft_atol(args[index], &stack_a, v)) == 0)
		return (NULL);
	stack_a = lst_new(ft_atol(args[index], &stack_a, v));
	if (!stack_a)
		return (NULL);
	index++;
	while (args[index] != NULL)
	{
		if (ft_check_range(ft_atol(args[index], &stack_a, v)) == 0)
			return (lst_clear(&stack_a), NULL);
		new = lst_new(ft_atol(args[index], &stack_a, v));
		if (!new)
			return (lst_clear(&stack_a), NULL);
		lst_add_back(&stack_a, new);
		index++;
	}
	return (stack_a);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_max_position.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:24:56 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/01 18:58:08 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	lst_max_position(t_stack *stack)
{
	t_stack	*current;
	t_stack	*tmp;
	int		position;
	int		j;

	if (!stack)
		return (-1);
	current = stack;
	tmp = current->next;
	j = 1;
	position = 0;
	while (tmp)
	{
		if (current->number < tmp->number)
		{
			current = tmp;
			position = j;
		}
		tmp = tmp->next;
		j++;
	}
	return (position);
}

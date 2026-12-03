/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_min.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:41:07 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/11/25 12:54:57 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *lst_min(t_stack *stack)
{
	t_stack *current;
	t_stack *tmp;

	if (!stack)
		return (NULL);
	current = stack;

	tmp = current->next;
	while (tmp)
	{
		if (current->number > tmp->number)
			current = tmp;
		tmp = tmp->next;
	}
	return (current);
}

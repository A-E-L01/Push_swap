/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 04:44:12 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/12 12:59:50 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	rra(t_stack **head)
{
	t_stack	*last;
	t_stack	*before_last;

	if (!head || !*head)
		return ;
	if (!(*head)->next)
		return ;
	last = lst_last(*head);
	before_last = lst_before_last(*head);
	if (!last || !before_last)
		return ;
	last->next = *head;
	before_last->next = NULL;
	*head = last;
}

void	rrb(t_stack **head)
{
	t_stack	*last;
	t_stack	*before_last;

	if (!head || !*head)
		return ;
	if (!(*head)->next)
		return ;
	last = lst_last(*head);
	before_last = lst_before_last(*head);
	if (!last || !before_last)
		return ;
	last->next = *head;
	before_last->next = NULL;
	*head = last;
}

void	rrr(t_stack **a, t_stack **b)
{
	if (!a || !b)
		return ;
	if (*a && (*a)->next)
		rra(a);
	if (*b && (*b)->next)
		rrb(b);
}

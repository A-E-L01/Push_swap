/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:54:23 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/09 01:40:41 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*tmp;

	if (!a || !*a || !b)
		return ;
	tmp = (*a)->next;
	lst_add_front(b, *a);
	*a = tmp;
}

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*tmp;

	if (!b || !*b || !a)
		return ;
	tmp = (*b)->next;
	lst_add_front(a, *b);
	*b = tmp;
}

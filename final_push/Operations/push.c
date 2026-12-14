/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:54:23 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/06 18:24:05 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack **a, t_stack **b, t_bench *bench)
{
	t_stack	*tmp;

	if (!a || !*a || !b)
		return ;
	tmp = (*a)->next;
	lst_add_front(b, *a);
	*a = tmp;
	ft_putstr_fd("pb\n", STDOUT);
	bench->pb++;
	bench->total_ops++;
}

void	pa(t_stack **a, t_stack **b, t_bench *bench)
{
	t_stack	*tmp;

	if (!b || !*b || !a)
		return ;
	tmp = (*b)->next;
	lst_add_front(a, *b);
	*b = tmp;
	ft_putstr_fd("pa\n", STDOUT);
	bench->pa++;
	bench->total_ops++;
}

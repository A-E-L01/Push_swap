/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:54:23 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/04 00:36:46 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*tmp;

	if (!a || !*a || !b)
		return ;
	tmp = (*a)->next;
	lst_add_front(b, *a);
	*a = tmp;
	ft_putstr_fd("pb\n", 1);
}

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*tmp;
	
	if (!b || !*b || !a)
		return ;
	tmp = (*b)->next;
	lst_add_front(a, *b);
	*b = tmp;
	ft_putstr_fd("pa\n", 1);
}

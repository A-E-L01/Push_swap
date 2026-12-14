/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 04:44:12 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/06 18:23:06 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack **head, int print_op, t_bench *bench)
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
	if (print_op)
	{
		ft_putstr_fd("rra\n", STDOUT);
		bench->rra++;
		bench->total_ops++;
	}
}

void	rrb(t_stack **head, int print_op, t_bench *bench)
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
	if (print_op)
	{
		ft_putstr_fd("rrb\n", STDOUT);
		bench->rrb++;
		bench->total_ops++;
	}
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	reverse_rotated;

	reverse_rotated = 0;
	if (!a || !b)
		return ;
	if (*a && (*a)->next)
	{
		reverse_rotated++;
		rra(a, NO_PRINT, bench);
	}
	if (*b && (*b)->next)
	{
		reverse_rotated++;
		rrb(b, NO_PRINT, bench);
	}
	if (!reverse_rotated)
		return ;
	ft_putstr_fd("rrr\n", STDOUT);
	bench->rrr++;
	bench->total_ops++;
}

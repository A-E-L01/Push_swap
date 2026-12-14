/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 03:17:48 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/09 02:22:21 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **head, int print_op, t_bench *bench)
{
	t_stack	*tmp;
	t_stack	*new_head;

	if (!head || !*head)
		return ;
	if (!((*head)->next))
		return ;
	tmp = lst_last(*head);
	if (!tmp)
		return ;
	new_head = *head;
	new_head = new_head->next;
	tmp->next = *head;
	(*head)->next = NULL;
	*head = new_head;
	if (print_op)
	{
		ft_putstr_fd("ra\n", STDOUT);
		bench->ra++;
		bench->total_ops++;
	}
}

void	rb(t_stack **head, int print_op, t_bench *bench)
{
	t_stack	*tmp;
	t_stack	*new_head;

	if (!head || !*head)
		return ;
	if (!(*head)->next)
		return ;
	tmp = lst_last(*head);
	if (!tmp)
		return ;
	new_head = *head;
	new_head = new_head->next;
	tmp->next = *head;
	(*head)->next = NULL;
	*head = new_head;
	if (print_op)
	{
		ft_putstr_fd("rb\n", STDOUT);
		bench->rb++;
		bench->total_ops++;
	}
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	rotated;

	rotated = 0;
	if (!a || !b)
		return ;
	if (*a && (*a)->next)
	{
		rotated++;
		ra(a, NO_PRINT, bench);
	}
	if (*b && (*b)->next)
	{
		rotated++;
		rb(b, NO_PRINT, bench);
	}
	if (!rotated)
		return ;
	ft_putstr_fd("rr\n", STDOUT);
	bench->rr++;
	bench->total_ops++;
}

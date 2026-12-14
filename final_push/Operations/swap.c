/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:31:35 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/06 18:23:55 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **head, int print_op, t_bench *bench)
{
	t_stack	*tmp;
	t_stack	*tmp2;
	t_stack	*tmp3;

	if (!head || !*head || !(*head)->next)
		return ;
	tmp = *head;
	tmp2 = tmp->next;
	tmp3 = tmp2->next;
	*head = tmp2;
	(*head)->next = tmp;
	(*head)->next->next = tmp3;
	if (print_op)
	{
		ft_putstr_fd("sa\n", STDOUT);
		bench->sa++;
		bench->total_ops++;
	}
}

void	sb(t_stack **head, int print_op, t_bench *bench)
{
	t_stack	*tmp;
	t_stack	*tmp2;
	t_stack	*tmp3;

	if (!head || !*head || !(*head)->next)
		return ;
	tmp = *head;
	tmp2 = tmp->next;
	tmp3 = tmp2->next;
	*head = tmp2;
	(*head)->next = tmp;
	(*head)->next->next = tmp3;
	if (print_op)
	{
		ft_putstr_fd("sb\n", STDOUT);
		bench->sb++;
		bench->total_ops++;
	}
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	int	swapped;

	swapped = 0;
	if (!a || !b)
		return ;
	if (*a && (*a)->next)
	{
		swapped++;
		sa(a, NO_PRINT, bench);
	}
	if (*b && (*b)->next)
	{
		swapped++;
		sb(b, NO_PRINT, bench);
	}
	if (!swapped)
		return ;
	ft_putstr_fd("ss\n", STDOUT);
	bench->ss++;
	bench->total_ops++;
}

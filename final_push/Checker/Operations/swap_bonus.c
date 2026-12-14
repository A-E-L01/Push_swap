/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:31:35 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/08 21:28:52 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	sa(t_stack **head)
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
}

void	sb(t_stack **head)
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
}

void	ss(t_stack **a, t_stack **b)
{
	if (!a || !b)
		return ;
	if (*a && (*a)->next)
		sa(a);
	if (*b && (*b)->next)
		sb(b);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 03:17:48 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/09 01:40:51 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ra(t_stack **head)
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
}

void	rb(t_stack **head)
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
}

void	rr(t_stack **a, t_stack **b)
{
	if (!a || !b)
		return ;
	if (*a && (*a)->next)
		ra(a);
	if (*b && (*b)->next)
		rb(b);
}

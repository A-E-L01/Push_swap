/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 03:17:48 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/11/24 11:38:11 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **head)
{
	t_stack	*tmp;
	t_stack *new_head;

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
	ft_putstr_fd("ra\n", STDOUT);
}

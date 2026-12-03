/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 04:44:12 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/11/25 10:19:28 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack **head)
{
	t_stack	*last;
	t_stack *before_last;
	t_stack *new_head;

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
	ft_putstr_fd("rra\n", STDOUT);
}
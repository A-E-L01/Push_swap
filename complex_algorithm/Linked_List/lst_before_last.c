/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_before_last.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 04:56:34 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/11/24 11:30:31 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*lst_before_last(t_stack *lst)
{
	t_stack	*tmp;

	if (!lst)
		return (NULL);

	tmp = lst;
	if (tmp->next == NULL)
		return (NULL);
	while (tmp->next)
	{
		if(!(tmp->next->next))
			return (tmp);
		tmp = tmp->next;
	}
	return (NULL);
}

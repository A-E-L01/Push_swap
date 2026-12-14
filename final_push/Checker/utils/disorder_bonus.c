/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:27:56 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/03 03:25:45 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

float	disorder(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*tmp2;
	float	mistakes;
	float	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	tmp = a;
	while (tmp)
	{
		tmp2 = tmp->next;
		while (tmp2)
		{
			total_pairs++;
			if (tmp->number > tmp2->number)
				mistakes++;
			tmp2 = tmp2->next;
		}
		tmp = tmp->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}

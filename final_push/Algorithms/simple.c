/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 01:58:51 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/07 17:05:08 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	handle_sorting(int *position, int *size, int *i, t_var *chunk)

{
	if (*position <= *size - *position)
	{
		while (*i < *position)
		{
			ra(chunk->a, PRINT, chunk->bench);
			(*i)++;
		}
	}
	else
	{
		while (*i < *size - *position)
		{
			rra(chunk->a, PRINT, chunk->bench);
			(*i)++;
		}
	}
}

void	simple_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int		size;
	int		position;
	int		i;
	t_var	chunk;

	chunk.bench = bench;
	chunk.a = a;
	if (!a || !b || !*a)
		return ;
	while (*a)
	{
		i = 0;
		size = lst_size(*a);
		position = lst_min_position(*a);
		if (position < 0)
			break ;
		handle_sorting(&position, &size, &i, &chunk);
		pb(a, b, bench);
	}
	while (*b)
		pa(a, b, bench);
}

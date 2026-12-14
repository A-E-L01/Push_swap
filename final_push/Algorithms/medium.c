/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 06:39:47 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/06 19:29:09 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	handle_sorting(int *position, int *size, int *i, t_var *chunk)
{
	if (*position <= *size - *position)
	{
		while (*i < *position)
		{
			rb(chunk->b, PRINT, chunk->bench);
			(*i)++;
		}
	}
	else
	{
		while (*i < *size - *position)
		{
			rrb(chunk->b, PRINT, chunk->bench);
			(*i)++;
		}
	}
}

static void	back_to_a(t_stack **a, t_stack **b, t_bench *bench, t_var *chunk)
{
	int	i;
	int	size;
	int	position;

	if (!b || !a || !*b)
		return ;
	while (*b)
	{
		i = 0;
		size = lst_size(*b);
		position = lst_max_position(*b);
		if (position < 0)
			break ;
		handle_sorting(&position, &size, &i, chunk);
		pa(a, b, bench);
	}
}

static void	process_chunk(t_stack **a, t_stack **b, t_var *chunk)
{
	chunk->chunk_i = 0;
	while (chunk->chunk_i < chunk->chunks)
	{
		chunk->chunk_min = chunk->g_min + (chunk->chunk_range * chunk->chunk_i);
		chunk->chunk_max = chunk->chunk_min + chunk->chunk_range - 1;
		if (chunk->chunk_max > chunk->g_max)
			chunk->chunk_max = chunk->g_max;
		chunk->n = lst_size(*a);
		while (chunk->n)
		{
			if ((*a)->number >= chunk->chunk_min
				&& (*a)->number <= chunk->chunk_max)
				pb(a, b, chunk->bench);
			else
				ra(a, PRINT, chunk->bench);
			chunk->n--;
		}
		chunk->chunk_i++;
	}
}

void	medium_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	t_var	chunk;

	if (!a || !b || !*a)
		return ;
	chunk.bench = bench;
	chunk.b = b;
	chunk.g_min = lst_min(*a)->number;
	chunk.g_max = lst_max(*a)->number;
	chunk.range = (long)chunk.g_max - chunk.g_min + 1;
	chunk.n = lst_size(*a);
	chunk.chunks = square_root(chunk.n);
	chunk.chunk_range = chunk.range / chunk.chunks;
	if (chunk.range % chunk.chunks != 0)
		chunk.chunk_range++;
	process_chunk(a, b, &chunk);
	back_to_a(a, b, bench, &chunk);
}

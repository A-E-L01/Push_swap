/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:07:00 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/05 19:03:11 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	bits_count(int size)
{
	int	count;
	int	max_index;

	count = 0;
	max_index = size - 1;
	while (max_index > 0)
	{
		max_index = max_index / 2;
		count++;
	}
	return (count);
}

void	index_stack(t_stack *stack_a)
{
	int		count;
	t_stack	*tmp1;
	t_stack	*tmp2;

	tmp1 = stack_a;
	while (tmp1 != NULL)
	{
		count = 0;
		tmp2 = stack_a;
		while (tmp2 != NULL)
		{
			if (tmp2->value < tmp1->value)
				count = count + 1;
			tmp2 = tmp2->next;
		}
		tmp1->index = count;
		tmp1 = tmp1->next;
	}
}

//int	size = ft_lstsize(*stack_a);
// if (size <= 1)
// 		return ;
void	radix_sort(t_stack **stack_a, t_stack **stack_b, int size)
{
	int	bit;
	int	index;
	int	divisor;
	int	len_bits;

	bit = 0;
	divisor = 1;
	len_bits = bits_count(size);
	index_stack(*stack_a);
	while (bit < len_bits)
	{
		index = 0;
		while (index < size)
		{
			if (((*stack_a)->index / divisor) % 2 == 0)
				pb(stack_a, stack_b);
			else
				ra(stack_a);
			index++;
		}
		while (*stack_b != NULL)
			pa(stack_a, stack_b);
		divisor = divisor * 2;
		bit++;
	}
}

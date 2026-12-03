/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 03:50:07 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/11/25 13:36:25 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int main(int argc, char **argv)
{
	t_stack *stack_a;
	t_stack *stack_b;

	/* Start Parsing Here */
	t_stack *node1 = lst_new(8);
	t_stack *node2 = lst_new(3);
	t_stack *node3 = lst_new(6);
	t_stack *node4 = lst_new(1);
	t_stack *node5 = lst_new(2);

	stack_a = node1;
	lst_add_back(&stack_a, node2);
	lst_add_back(&stack_a, node3);
	lst_add_back(&stack_a, node4);
	lst_add_back(&stack_a, node5);

	stack_b = NULL;

	/* Randoms Tests */
	
	//ra(&stack_a);
	pb(&stack_a, &stack_b);
	pb(&stack_a, &stack_b);
	pb(&stack_a, &stack_b);
	pb(&stack_a, &stack_b);
	pb(&stack_a, &stack_b);
	
	pa(&stack_a, &stack_b);
	pa(&stack_a, &stack_b);
	pa(&stack_a, &stack_b);
	pa(&stack_a, &stack_b);
	pa(&stack_a, &stack_b);

/* 	while (stack_a)
	{
		printf("%d\n", stack_a->number);
		stack_a = stack_a->next;
	}
	while (stack_b)
	{
		printf("%d\n", stack_b->number);
		stack_b = stack_b->next;
	} */

	printf("%d\n", (lst_min(stack_a))->number);
	rra(&stack_a);
	rra(&stack_a);
	pb(&stack_a, &stack_b);
	printf("%d\n", (lst_min(stack_a))->number);
	return (0);
}
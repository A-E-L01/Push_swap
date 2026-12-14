/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 03:50:07 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/13 19:45:19 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	handle_adaptive(t_stack **a, t_stack **b, t_bench *bench)
{
	if (bench->disorder < 0.2)
		simple_sort(a, b, bench);
	else if (bench->disorder >= 0.2 && bench->disorder < 0.5)
		medium_sort(a, b, bench);
	else if (0.5 <= bench->disorder)
		radix_sort(a, b, lst_size(*a), bench);
}

static void	display_benchmark(t_bench *bench)
{
	ft_putstr_fd("[bench] disorder: ", STDERR);
	ft_fprintf(STDERR, "%e%%\n", bench->disorder);
	ft_putstr_fd("[bench] strategy: ", STDERR);
	if (bench->strategy == SIMPLE)
		ft_fprintf(STDERR, "Simple / O(n²)\n");
	else if (bench->strategy == MEDIUM)
		ft_fprintf(STDERR, "Medium / O(n√n)\n");
	else if (bench->strategy == COMPLEX)
		ft_fprintf(STDERR, "Complex / O(n log n)\n");
	else if (bench->strategy == ADAPTIVE)
	{
		if (bench->disorder < 0.2)
			ft_fprintf(STDERR, "Adaptive / O(n²)\n");
		else if (bench->disorder >= 0.2 && bench->disorder < 0.5)
			ft_fprintf(STDERR, "Adaptive / O(n√n)\n");
		else if (0.5 <= bench->disorder)
			ft_fprintf(STDERR, "Adaptive / O(n log n)\n");
	}
	ft_fprintf(STDERR, "[bench] total_ops: %d\n", bench->total_ops);
	ft_fprintf(STDERR, "[bench] sa: %d  sb: %d  ss: %d  pa: %d  pb: %d\n",
		bench->sa, bench->sb, bench->ss, bench->pa, bench->pb);
	ft_fprintf(STDERR,
		"[bench] ra: %d  rb: %d  rr: %d  rra: %d  rrb: %d  rrr:%d\n",
		bench->ra, bench->rb, bench->rr, bench->rra, bench->rrb,
		bench->rrr);
}

static void	default_strategy(t_stack **a, t_stack **b, t_bench *bench)
{
	if (bench->strategy == SIMPLE)
		simple_sort(a, b, bench);
	else if (bench->strategy == MEDIUM)
		medium_sort(a, b, bench);
	else if (bench->strategy == COMPLEX)
		radix_sort(a, b, lst_size(*a), bench);
	else if (bench->strategy == ADAPTIVE)
		handle_adaptive(a, b, bench);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_bench	bench;

	stack_a = NULL;
	stack_b = NULL;
	bench = (t_bench){0};
	if (argc == 1)
		return (0);
	stack_a = parse_args(argc, argv, &bench);
	if (!stack_a)
		return (write(2, "Error\n", 6), 1);
	bench.disorder = disorder(stack_a);
	if (!bench.bench && bench.disorder != 0)
		default_strategy(&stack_a, &stack_b, &bench);
	else if (!bench.bench && bench.disorder == 0)
		return (lst_clear(&stack_a), 0);
	else if (bench.bench)
	{
		if (bench.disorder != 0)
			default_strategy(&stack_a, &stack_b, &bench);
		display_benchmark(&bench);
	}
	return (lst_clear(&stack_a), 0);
}

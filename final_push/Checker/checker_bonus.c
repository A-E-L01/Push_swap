/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 06:17:52 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/12 13:58:12 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	apply_operation(t_stack **a, t_stack **b, char *buffer)
{
	if (ft_strncmp_bonus(buffer, "pa\n") == 0)
		pa(a, b);
	else if (ft_strncmp_bonus(buffer, "pb\n") == 0)
		pb(a, b);
	else if (ft_strncmp_bonus(buffer, "sa\n") == 0)
		sa(a);
	else if (ft_strncmp_bonus(buffer, "sb\n") == 0)
		sb(b);
	else if (ft_strncmp_bonus(buffer, "ss\n") == 0)
		ss(a, b);
	else if (ft_strncmp_bonus(buffer, "ra\n") == 0)
		ra(a);
	else if (ft_strncmp_bonus(buffer, "rb\n") == 0)
		rb(b);
	else if (ft_strncmp_bonus(buffer, "rr\n") == 0)
		rr(a, b);
	else if (ft_strncmp_bonus(buffer, "rra\n") == 0)
		rra(a);
	else if (ft_strncmp_bonus(buffer, "rrb\n") == 0)
		rrb(b);
	else if (ft_strncmp_bonus(buffer, "rrr\n") == 0)
		rrr(a, b);
	else
		return (0);
	return (1);
}

static int	handle_buffer(t_stack **a, t_stack **b)
{
	char	*buffer;

	while (1)
	{
		buffer = get_next_line(0);
		if (buffer == (char *)-1)
			return (0);
		else if (buffer == NULL)
			break ;
		if (!apply_operation(a, b, buffer))
			return (free(buffer), 0);
		free(buffer);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	float	ds;

	stack_a = NULL;
	stack_b = NULL;
	if (argc == 1)
		return (0);
	stack_a = parse_args(argc, argv);
	if (!stack_a)
		return (write(2, "Error\n", 6), 1);
	if (!handle_buffer(&stack_a, &stack_b))
	{
		lst_clear(&stack_a);
		lst_clear(&stack_b);
		return (write(2, "Error\n", 6), 1);
	}
	ds = disorder(stack_a);
	if (ds == 0 && stack_b == NULL)
		ft_fprintf(STDOUT, "OK\n");
	else
		ft_fprintf(STDOUT, "KO\n");
	lst_clear(&stack_a);
	lst_clear(&stack_b);
	return (0);
}

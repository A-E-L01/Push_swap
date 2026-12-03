/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:53:37 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/03 00:08:04 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef push_swap_h
# define push_swap_h

# include "libft/libft.h"
# include <stdio.h>

typedef struct s_stack
{
	int number;
	struct s_stack *next;
}	t_stack;

# define STDOUT 1
# define STDERR 2

/* Linked List */
t_stack	*lst_new(int number);
void	lst_add_back(t_stack **stack, t_stack *new);
t_stack	*lst_last(t_stack *lst);
t_stack	*lst_before_last(t_stack *lst);
void	lst_add_front(t_stack **lst, t_stack *new);

/* Operations */
void	ra(t_stack **head);
void	rra(t_stack **head);
void	pb(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
t_stack	*lst_min(t_stack *stack);

/* Parsing Section */


#endif

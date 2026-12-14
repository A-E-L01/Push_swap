/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:53:37 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/13 01:18:01 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <sys/types.h>
# include <unistd.h>

typedef struct s_stack
{
	int				number;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef enum e_strategys
{
	NOFLAG,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE,
	BENCH
}					t_strategys;

typedef struct parcing
{
	int				stars_args;
	int				index;
	int				flag1;
	int				flag2;
	char			*str;
	char			**av;
	int				argc;
	t_stack			*stack_a;
}					t_var_par;

typedef struct s_bench
{
	t_strategys		strategy;
	float			disorder;

	int				bench;

	int				total_ops;

	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_bench;

typedef struct s_var
{
	int				g_min;
	int				g_max;
	long			range;
	int				n;
	int				chunk_i;
	int				chunks;
	long			chunk_min;
	long			chunk_max;
	long			chunk_range;
	t_bench			*bench;
	t_stack			**a;
	t_stack			**b;
}					t_var;

# define STDOUT 1
# define STDERR 2
# define PRINT 1
# define NO_PRINT 0

/* Linked List */
t_stack				*lst_new(int number);
void				lst_add_back(t_stack **stack, t_stack *new);
t_stack				*lst_last(t_stack *lst);
t_stack				*lst_before_last(t_stack *lst);
void				lst_add_front(t_stack **lst, t_stack *new);
void				lst_clear(t_stack **lst);

t_stack				*lst_min(t_stack *stack);
int					lst_min_position(t_stack *stack);
int					lst_size(t_stack *lst);
t_stack				*lst_max(t_stack *stack);
int					lst_max_position(t_stack *stack);

/* Parsing Section */
int					ft_strlen(const char *s);
int					check_flags(char **args);
char				*ft_join(char **args, int argc);
char				*ft_change_whitespaces(char *str);
char				**ft_split(char const *s, char c);
long				ft_atol(const char *nptr, t_stack **a, t_var_par *v);
t_stack				*create_stack(char **args, t_var_par *v);
int					check_double(t_stack *stack_a);
int					check_flg(char *str, t_bench *bench);
t_stack				*parse_args(int argc, char **argv, t_bench *bench);
int					check_args(char **args, int *flag);
int					check_space(char *str);
void				free_array(t_var_par *var);

/* Operations */
void				ra(t_stack **head, int print_op, t_bench *bench);
void				rra(t_stack **head, int print_op, t_bench *bench);
void				pa(t_stack **a, t_stack **b, t_bench *bench);

void				rb(t_stack **head, int print_op, t_bench *bench);
void				rrb(t_stack **head, int print_op, t_bench *bench);
void				pb(t_stack **a, t_stack **b, t_bench *bench);

void				sa(t_stack **head, int print_op, t_bench *bench);
void				sb(t_stack **head, int print_op, t_bench *bench);

/* Algorithms  */
void				simple_sort(t_stack **a, t_stack **b, t_bench *bench);
void				medium_sort(t_stack **a, t_stack **b, t_bench *bench);
void				radix_sort(t_stack **stack_a, t_stack **stack_b, int size,
						t_bench *bench);

/* Utils */
float				disorder(t_stack *a);
int					square_root(int n);
int					ft_putstr_fd(char *s, int fd);
char				*ft_itoa(int n);
char				*ft_strdup(const char *s);
int					ft_strncmp(const char *s1, const char *s2);

/* ft_fprintf */
int					ft_fprintf(int stream, const char *str, ...);
void				ft_print_conversion(int type, va_list *args, int *counter,
						int stream);
void				ft_print_decimal(va_list *args, int *counter, int stream);
void				ft_print_disorder(va_list *args, int *counter, int stream);
void				ft_print_string(va_list *args, int *counter, int stream);
int					ft_check_type(char c);

#endif
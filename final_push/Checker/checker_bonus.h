/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 06:14:39 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/13 00:53:40 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "get_next_line/get_next_line_bonus.h"
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				number;
	struct s_stack	*next;
}					t_stack;

typedef struct parcing
{
	int				index;
	char			*str;
	char			**av;
	t_stack			*stack_a;
}					t_var_par;

# define STDOUT 1
# define STDERR 2

/* Linked List */
t_stack				*lst_new(int number);
void				lst_add_back(t_stack **stack, t_stack *new);
t_stack				*lst_last(t_stack *lst);
t_stack				*lst_before_last(t_stack *lst);
void				lst_add_front(t_stack **lst, t_stack *new);
void				lst_clear(t_stack **lst);

/* Parsing Section */
int					ft_strlen(const char *s);
char				*ft_join(char **args, int argc);
char				*ft_change_whitespaces(char *str);
char				**ft_split(char const *s, char c);
long				ft_atol(const char *nptr, t_stack **a, t_var_par *v);
t_stack				*create_stack(char **args, t_var_par *v);
int					check_double(t_stack *stack_a);
t_stack				*parse_args(int argc, char **argv);
int					check_args(char **args);
int					check_space(char *str);
void				free_array(t_var_par *var);

/* Operations */
void				ra(t_stack **head);
void				rra(t_stack **head);
void				pa(t_stack **a, t_stack **b);
void				rr(t_stack **a, t_stack **b);

void				rb(t_stack **head);
void				rrb(t_stack **head);
void				pb(t_stack **a, t_stack **b);
void				rrr(t_stack **a, t_stack **b);

void				sa(t_stack **head);
void				sb(t_stack **head);
void				ss(t_stack **a, t_stack **b);

/* Utils */
float				disorder(t_stack *a);
int					ft_putstr_fd(char *s, int fd);
char				*ft_itoa(int n);
char				*ft_strdup(const char *s);
int					ft_strncmp_bonus(const char *s1, const char *s2);

/* ft_fprintf */
int					ft_fprintf(int stream, const char *str, ...);
void				ft_print_conversion(int type, va_list *args, int *counter,
						int stream);
void				ft_print_decimal(va_list *args, int *counter, int stream);
void				ft_print_disorder(va_list *args, int *counter, int stream);
void				ft_print_string(va_list *args, int *counter, int stream);
int					ft_check_type(char c);

#endif
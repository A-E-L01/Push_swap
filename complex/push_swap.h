/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:53:37 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/04 16:40:02 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;



t_stack	*lst_new(int number);
void	lst_add_back(t_stack **stack, t_stack *new);
t_stack	*lst_last(t_stack *lst);
t_stack	*lst_before_last(t_stack *lst);
void	lst_add_front(t_stack **lst, t_stack *new);





int		ft_strlen(const char *s);
int		check_flags(char **args);
int		check_args(char **args, int *flag);
char	*ft_join(char **args, int argc, int flag);
char	*ft_change_whitespaces(char *str);
char	**ft_split(char const *s, char c);
long	ft_atol(const char *nptr);
t_stack	*create_stack(char **args);
int		check_double(t_stack *stack_a);

#endif

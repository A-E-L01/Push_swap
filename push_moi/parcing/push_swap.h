/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:23:40 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/06 02:17:21 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>

typedef enum name
{
	SIMPLE,
	MEDUIM,
	COMPLEX,
	ADDAPTAVE,
	BENCH
}	name2;



typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

int		ft_strlen(const char *s);
int		check_flags(char **args);
int		check_args(char **args, int *flag);
char	*ft_join(char **args, int argc/*, int flag*/);
char	*ft_change_whitespaces(char *str);
char	**ft_split(char const *s, char c);
long	ft_atol(const char *nptr);
t_stack	*create_stack(char **args);
int		check_double(t_stack *stack_a);
int		check_flg(char *str);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:03:37 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/11/27 18:26:16 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include

void	parcing(int argc, char *argv[]);
//fonction
parse_args..
split_args
is_valid_number
ft_atol
check_duplicates
init_stack


typedef struct s_stack
{
    int             value;
    struct s_stack  *next;
}   t_stack;


typedef struct s_data
{
    t_stack *a;
    t_stack *b;
    int     size;
}   t_data;


int	parse_args(int argc, char **argv, t_data *data)
{
	int	index;

	index = 0;
	
	return ();
}


int	main(int argc, char **argv)
{
	
	return (0);
}

//split
// static size_t	cont_words(char const *s, char c)
// {
// 	size_t	words;
// 	size_t	index;

// 	words = 0;
// 	index = 0;
// 	while (s[index] && s[index] == c)
// 		index++;
// 	while (s[index])
// 	{
// 		if (s[index] == c && s[index - 1] != c)
// 		{
// 			words++;
// 		}
// 		index++;
// 	}
// 	if (s[index] == '\0' && index > 0 && s[index - 1] != c)
// 		words++;
// 	return (words);
// }

// static size_t	cont_len_words(char const *s, char c)
// {
// 	size_t	len_word;
// 	size_t	index;

// 	len_word = 0;
// 	index = 0;
// 	while (s[index] && s[index] == c)
// 		index++;
// 	while (s[index] && s[index] != c)
// 	{
// 		index++;
// 		len_word++;
// 	}
// 	return (len_word);
// }

// static char	**free_alloc(char **addr, size_t index)
// {
// 	while (index > 0)
// 	{
// 		index--;
// 		free(addr[index]);
// 	}
// 	free(addr);
// 	return (NULL);
// }

// static char	**copie_str(char **addr, char const *s, char c, size_t words)
// {
// 	size_t	index;
// 	size_t	jj;

// 	index = 0;
// 	while (index < words)
// 	{
// 		jj = 0;
// 		addr[index] = malloc(sizeof(char) * (cont_len_words(s, c) + 1));
// 		if (addr[index] == NULL)
// 			return (free_alloc(addr, index));
// 		while (*s == c)
// 			s++;
// 		while (*s && *s != c)
// 		{
// 			addr[index][jj++] = *s;
// 			s++;
// 		}
// 		addr[index++][jj] = '\0';
// 	}
// 	addr[index] = NULL;
// 	return (addr);
// }

// char	**ft_split(char const *s, char c)
// {
// 	size_t	words;
// 	char	**addr;

// 	if (s == NULL)
// 		return (NULL);
// 	words = cont_words(s, c);
// 	addr = malloc(sizeof(char *) * (words + 1));
// 	if (addr == NULL)
// 		return (NULL);
// 	return (copie_str(addr, s, c, words));
// }

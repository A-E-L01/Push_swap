/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:55:50 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/01 20:09:54 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	cont_words(char const *s, char c)
{
	size_t	words;
	size_t	index;

	words = 0;
	index = 0;
	while (s[index] && s[index] == c)
		index++;
	while (s[index])
	{
		if (s[index] == c && s[index - 1] != c)
		{
			words++;
		}
		index++;
	}
	if (s[index] == '\0' && index > 0 && s[index - 1] != c)
		words++;
	return (words);
}

static size_t	cont_len_words(char const *s, char c)
{
	size_t	len_word;
	size_t	index;

	len_word = 0;
	index = 0;
	while (s[index] && s[index] == c)
		index++;
	while (s[index] && s[index] != c)
	{
		index++;
		len_word++;
	}
	return (len_word);
}

static char	**free_alloc(char **addr, size_t index)
{
	while (index > 0)
	{
		index--;
		free(addr[index]);
	}
	free(addr);
	return (NULL);
}

static char	**copie_str(char **addr, char const *s, char c, size_t words)
{
	size_t	index;
	size_t	jj;

	index = 0;
	while (index < words)
	{
		jj = 0;
		addr[index] = malloc(sizeof(char) * (cont_len_words(s, c) + 1));
		if (addr[index] == NULL)
			return (free_alloc(addr, index));
		while (*s == c)
			s++;
		while (*s && *s != c)
		{
			addr[index][jj++] = *s;
			s++;
		}
		addr[index++][jj] = '\0';
	}
	addr[index] = NULL;
	return (addr);
}

char	**ft_split(char const *s, char c)
{
	size_t	words;
	char	**addr;

	if (s == NULL)
		return (NULL);
	words = cont_words(s, c);
	addr = malloc(sizeof(char *) * (words + 1));
	if (addr == NULL)
		return (NULL);
	return (copie_str(addr, s, c, words));
}

int	main(void)
{
	char	**result;
	int		i;

	result = ft_split("[133342     6   64    4  ,   /  ]", ' ');
	if (result == NULL) 
		return (1);
	i = 0;
	while (result[i] != NULL)
	{
		printf("%s\n", result[i]);
		i++;
	}
	while (i > 0)
	{
		i--;
		free(result[i]);
	}
	free(result);
	return (0);
}jkhjkh
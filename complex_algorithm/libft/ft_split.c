/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 13:12:10 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/10/26 17:43:30 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] == c && s[i])
			i++;
		if (s[i] && s[i] != c)
			words++;
		while (s[i] != c && s[i])
			i++;
	}
	return (words);
}

static void	ft_free(int j, char **split)
{
	if (j < 0)
		return ;
	while (j >= 0)
	{
		free(split[j]);
		j--;
	}
}

static int	fill1(char const *s, int words, char c, char **split)
{
	int	i;
	int	len;
	int	j;

	i = 0;
	j = 0;
	while (j < words)
	{
		len = 0;
		while (s[i] == c && s[i])
			i++;
		while (s[i] != c && s[i])
		{
			i++;
			len++;
		}
		split[j] = malloc(len + 1);
		if (!split[j])
		{
			ft_free(j - 1, split);
			return (0);
		}
		j++;
	}
	return (1);
}

static int	fill2(char const *s, int words, char c, char **split)
{
	int	i;
	int	k;
	int	j;

	if (!fill1(s, words, c, split))
		return (0);
	i = 0;
	k = 0;
	while (k < words && s[i])
	{
		j = 0;
		while (s[i] == c && s[i])
			i++;
		while (s[i] != c && s[i])
		{
			split[k][j] = s[i];
			j++;
			i++;
		}
		split[k][j] = '\0';
		k++;
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	int		words;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	split = malloc(sizeof(char *) * (words + 1));
	if (!split)
		return (NULL);
	split[words] = NULL;
	if (!(fill2(s, words, c, split)))
	{
		free(split);
		return (NULL);
	}
	return (split);
}

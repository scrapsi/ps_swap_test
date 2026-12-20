/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_split.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:16:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 18:32:01 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_count_words(const char *str, char c)
{
	int	count;
	int	i;
	int	in_word;

	count = 0;
	i = 0;
	in_word = 0;
	while (str[i])
	{
		if (str[i] == c)
			in_word = 0;
		if (str[i] != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		i++;
	}
	return (count);
}

static int	ps_word_len(const char *str, char c, int *index)
{
	int	len;

	len = 0;
	while (str[*index] && str[*index] == c)
		(*index)++;
	while (str[*index] && str[*index] != c)
	{
		(*index)++;
		len++;
	}
	return (len);
}

static void	ps_fill_tab(char **tab, const char *str, char c)
{
	int	word;
	int	letter;
	int	index;

	word = 0;
	index = 0;
	while (tab[word])
	{
		letter = 0;
		while (str[index] && str[index] == c)
			index++;
		while (str[index] && str[index] != c)
		{
			tab[word][letter] = str[index];
			letter++;
			index++;
		}
		tab[word][letter] = '\0';
		word++;
	}
}

static char	**ps_free_partial(char **tab, int count)
{
	while (count > 0)
	{
		count--;
		free(tab[count]);
	}
	free(tab);
	return (NULL);
}

char	**ps_split(char const *str, char c)
{
	char	**tab;
	int		i;
	int		len;
	int		index;
	int		words;

	if (!str)
		return (NULL);
	words = ps_count_words(str, c);
	tab = malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL);
	i = 0;
	index = 0;
	while (i < words)
	{
		len = ps_word_len(str, c, &index);
		tab[i] = malloc(sizeof(char) * (len + 1));
		if (!tab[i])
			return (ps_free_partial(tab, i));
		i++;
	}
	tab[i] = NULL;
	ps_fill_tab(tab, str, c);
	return (tab);
}

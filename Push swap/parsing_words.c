/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_words.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:24:05 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\r' || c == '\v' || c == '\f');
}

static int	count_words(const char *str)
{
	int	count;
	int	inside;

	count = 0;
	inside = 0;
	while (*str)
	{
		if (is_space(*str))
			inside = 0;
		else if (!inside)
		{
			inside = 1;
			count++;
		}
		str++;
	}
	return (count);
}

static char	*copy_word(const char *str)
{
	int		len;
	char	*word;

	len = 0;
	while (str[len] && !is_space(str[len]))
		len++;
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	len = 0;
	while (*str && !is_space(*str))
		word[len++] = *str++;
	word[len] = '\0';
	return (word);
}

void	free_words(char **words)
{
	int	i;

	i = 0;
	if (!words)
		return ;
	while (words[i])
		free(words[i++]);
	free(words);
}

char	**split_words(const char *str)
{
	char	**words;
	int		count;
	int		i;

	count = count_words(str);
	words = malloc(sizeof(char *) * (count + 1));
	if (!words)
		return (NULL);
	i = 0;
	while (*str)
	{
		while (*str && is_space(*str))
			str++;
		if (*str)
		{
			words[i] = copy_word(str);
			if (!words[i])
				return (words[i] = NULL, free_words(words), NULL);
			i++;
			while (*str && !is_space(*str))
				str++;
		}
	}
	words[i] = NULL;
	return (words);
}

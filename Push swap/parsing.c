/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:24:05 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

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

static int	has_duplicate(t_stack *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static int	parse_arg(t_stack **stack, const char *arg)
{
	char	**words;
	int		value;
	int		count;

	count = count_words(arg);
	if (count == 0)
		return (0);
	words = split_words(arg);
	if (!words)
		return (0);
	while (count > 0)
	{
		count--;
		if (!parse_number(words[count], &value)
			|| has_duplicate(*stack, value))
		{
			free_words(words);
			return (0);
		}
		*stack = stack_push(*stack, value);
	}
	free_words(words);
	return (1);
}

int	parse_args(int argc, char **argv, t_stack **stack)
{
	int	i;

	i = argc - 1;
	while (i > 0)
	{
		if (!parse_arg(stack, argv[i]))
		{
			write(2, "Error\n", 6);
			return (0);
		}
		i--;
	}
	return (1);
}

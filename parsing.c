/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/05 02:36:56 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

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

	words = split_words(arg);
	if (!words)
		return (0);
	count = 0;
	while (words[count])
		count++;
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

int	parse_args(int argc, char **argv, t_stack **stack, int start)
{
	int	i;

	i = argc - 1;
	while (i >= start)
	{
		if (is_option(argv[i]))
		{
			i--;
			continue;
		}
		if (!parse_arg(stack, argv[i]))
		{
			stack_free(*stack);
			*stack = NULL;
			write(2, "Error\n", 6);
			return (0);
		}
		i--;
	}
	return (1);
}

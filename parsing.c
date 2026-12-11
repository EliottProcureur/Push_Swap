/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/11 12:21:57 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	if (count == 0)
	{
		free_words(words);
		return (0);
	}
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

int	parse_args(int ac, char **av, int start, t_stack **stack)
{
	int	i;

	i = ac - 1;
	while (i >= start)
	{
		if (flag_strategy(av[i]) == NOT_FLAG && !parse_arg(stack, av[i]))
		{
			free_stack(*stack);
			*stack = NULL;
			return (0);
		}
		i--;
	}
	return (1);
}

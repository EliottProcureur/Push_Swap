/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_find.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 12:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/06 17:10:23 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_stack *stack)
{
	int	minimum;

	minimum = stack->value;
	while (stack)
	{
		if (stack->value < minimum)
			minimum = stack->value;
		stack = stack->next;
	}
	return (minimum);
}

int	find_max(t_stack *stack)
{
	int	maximum;

	maximum = stack->value;
	while (stack)
	{
		if (stack->value > maximum)
			maximum = stack->value;
		stack = stack->next;
	}
	return (maximum);
}

int	find_position(t_stack *stack, int value)
{
	int	position;

	position = 0;
	while (stack && stack->value != value)
	{
		position++;
		stack = stack->next;
	}
	return (position);
}

int	integer_sqrt(int value)
{
	int	root;

	root = 0;
	while ((root + 1) * (root + 1) <= value)
		root++;
	return (root);
}

int	stack_has_value_in_range(t_stack *stack, int low, int high)
{
	while (stack)
	{
		if (stack->value >= low && stack->value <= high)
			return (1);
		stack = stack->next;
	}
	return (0);
}

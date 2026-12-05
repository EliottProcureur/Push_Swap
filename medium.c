/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/05 02:02:47 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>
#include <stdio.h>

static int	stack_size(t_stack *stack)
{
	int	count;

	count = 0;
	while (stack)
	{
		count++;
		stack = stack->next;
	}
	return (count);
}

static int	integer_sqrt(int value)
{
	int	root;

	root = 1;
	while ((root + 1) * (root + 1) <= value)
		root++;
	return (root);
}

static int	find_min(t_stack *stack)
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

static int	find_max(t_stack *stack)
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

static int	find_position(t_stack *stack, int value)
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

static int	stack_has_value_in_range(t_stack *stack, int low, int high)
{
	while (stack)
	{
		if (stack->value >= low && stack->value <= high)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static void	push_bucket(t_stack **a, t_stack **b, int low, int high,
				int *actions)
{
	int	size;
	int	checked;

	(void)actions;
	size = stack_size(*a);
	checked = 0;
	while (stack_has_value_in_range(*a, low, high)
		&& checked < size)
	{
		if ((*a)->value >= low && (*a)->value <= high)
		{
			pb(a, b, actions);
			checked = 0;
		}
		else
		{
			ra(a, actions);
			checked++;
		}
	}
}

static void	drain_bucket(t_stack **a, t_stack **b, int *actions)
{
	int	maximum;
	int	position;
	int	size;

	while (*b)
	{
		maximum = find_max(*b);
		position = find_position(*b, maximum);
		size = stack_size(*b);
		if (position <= size / 2)
		{
			while (position-- > 0)
				rb(b, actions);
		}
		else
		{
			position = size - position;
			while (position-- > 0)
				rrb(b, actions);
		}
		pa(a, b, actions);
	}
}

void	medium_sort(t_stack **a, t_stack **b, int *actions)
{
	int	minimum;
	int	maximum;
	int	bucket_count;
	int	bucket_size;
	int	bucket;
	int	low;
	int	high;

	if (!a || !*a || !(*a)->next)
		return ;
	minimum = find_min(*a);
	maximum = find_max(*a);
	bucket_count = integer_sqrt(stack_size(*a));
	if (bucket_count < 1)
		bucket_count = 1;
	bucket_size = (maximum - minimum) / bucket_count + 1;
	bucket = bucket_count - 1;
	while (bucket >= 0)
	{
		low = minimum + bucket * bucket_size;
		high = low + bucket_size - 1;
		if (bucket == bucket_count - 1)
			high = maximum;
		push_bucket(a, b, low, high, actions);
		bucket--;
	}
	drain_bucket(a, b, actions);
}


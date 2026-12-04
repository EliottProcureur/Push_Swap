/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/04 10:51:04 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>
#include <unistd.h>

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

static void	print_operation(const char *operation)
{
	if (operation[2] == '\0')
		write(1, operation, 2);
	else
		write(1, operation, 3);
	write(1, "\n", 1);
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

static void	push_bucket(t_stack **a, t_stack **b, int low, int high)
{
	int	size;
	int	checked;

	size = stack_size(*a);
	checked = 0;
	while (stack_has_value_in_range(*a, low, high)
		&& checked < size)
	{
		if ((*a)->value >= low && (*a)->value <= high)
		{
			pb(a, b);
			print_operation("pb");
			checked = 0;
		}
		else
		{
			ra(a);
			print_operation("ra");
			checked++;
		}
	}
}

static void	drain_bucket(t_stack **a, t_stack **b)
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
			{
				rb(b);
				print_operation("rb");
			}
		}
		else
		{
			position = size - position;
			while (position-- > 0)
			{
				rrb(b);
				print_operation("rrb");
			}
		}
		pa(a, b);
		print_operation("pa");
	}
}

void	medium_sort(t_stack **a, t_stack **b)
{
	int	minimum;
	int	maximum;
	int	bucket_count;
	int	bucket_size;
	int	bucket;
	int	low;
	int	high;

	if (!a || !*a || !(*a)->next)
		return;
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
		push_bucket(a, b, low, high);
		bucket--;
	}
	drain_bucket(a, b);
}


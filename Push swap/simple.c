/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/04 09:17:27 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_size(t_stack *a)
{
	int	size;

	size = 0;
	while (a)
	{
		size++;
		a = a->next;
	}
	return (size);
}

static int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

static int	find_min_pos(t_stack *a)
{
	int	pos;
	int	min_pos;
	int	min;

	pos = 0;
	min_pos = 0;
	min = a->value;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			min_pos = pos;
		}
		a = a->next;
		pos++;
	}
	return (min_pos);
}

static void	bring_top(t_stack **a, int pos, int size)
{
	while (pos > 0 && pos <= size / 2)
	{
		ra(a);
		pos--;
	}
	while (pos > size / 2 && pos < size)
	{
		rra(a);
		pos++;
	}
}

void	simple_sort(t_stack **a, t_stack **b)
{
	int	size;

	while (*a && !is_sorted(*a))
	{
		size = stack_size(*a);
		bring_top(a, find_min_pos(*a), size);
		pb(a, b);
	}
	while (*b)
		pa(a, b);
}

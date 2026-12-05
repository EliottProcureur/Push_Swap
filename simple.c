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

static void	bring_top(t_stack **a, int pos, int size, t_bench *bench)
{
	while (pos > 0 && pos <= size / 2)
	{
		ra(a, bench);
		pos--;
	}
	while (pos > size / 2 && pos < size)
	{
		rra(a, bench);
		pos++;
	}
}

void	simple_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;

	while (*a && !is_sorted(*a))
	{
		size = stack_size(*a);
		bring_top(a, find_min_pos(*a), size, bench);
		pb(a, b, bench);
	}
	while (*b)
		pa(a, b, bench);
}

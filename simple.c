/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/11 13:00:08 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	find_insert_pos(t_stack *a, int value)
{
	int	pos;
	t_stack	*current;

	pos = 0;
	current = a;
	while (pos < stack_size(a))
	{
		if (current->value > value)
			return (pos);
		current = current->next;
		pos++;
	}
	return (pos);
}

static void	bring_top(t_stack **a, int pos, int size, t_bench *bench)
{
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(a, bench);
			pos--;
		}
	}
	else
	{
		pos = size - pos;
		while (pos > 0)
		{
			rra(a, bench);
			pos--;
		}
	}
}

void	simple_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;
	int	pos;

	if (is_sorted(*a))
		return ;
	while (stack_size(*a) > 1)
		pb(a, b, bench);
	while (*b)
	{
		pos = find_insert_pos(*a, (*b)->value);
		size = stack_size(*a);
		bring_top(a, pos, size, bench);
		pa(a, b, bench);
		size = stack_size(*a);
		bring_top(a, find_min_pos(*a), size, bench);
	}
}

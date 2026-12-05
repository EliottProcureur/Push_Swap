/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:11:48 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/05 19:34:20 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	window_offset(int size)
{
	int	root;
	int	offset;

	root = 0;
	while ((root + 1) * (root + 1) <= size)
		root++;
	offset = root * 3 / 2;
	if (offset < 1)
		offset = 1;
	return (offset);
}

static void	push_to_b(t_stack **a, t_stack **b, int offset, t_bench *bench)
{
	int	pushed;

	pushed = 0;
	while (*a)
	{
		if ((*a)->value <= pushed)
		{
			pb(a, b, bench);
			rb(b, bench);
			pushed++;
		}
		else if ((*a)->value <= pushed + offset)
		{
			pb(a, b, bench);
			pushed++;
		}
		else
			ra(a, bench);
	}
}

static int	find_max_pos(t_stack *a)
{
	int	pos;
	int	max_pos;
	int	max;

	pos = 0;
	max_pos = 0;
	max = a->value;
	while (a)
	{
		if (a->value > max)
		{
			max = a->value;
			max_pos = pos;
		}
		a = a->next;
		pos++;
	}
	return (max_pos);
}

static void	pull_back(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;
	int	pos;

	while (*b)
	{
		size = stack_size(*b);
		pos = find_max_pos(*b);
		while (pos > 0 && pos <= size / 2)
		{
			rb(b, bench);
			pos--;
		}
		while (pos > size / 2 && pos < size)
		{
			rrb(b, bench);
			pos++;
		}
		pa(a, b, bench);
	}
}

void	medium_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;

	if (is_sorted(*a))
		return ;
	size = stack_size(*a);
	if (!normalize(*a, size))
		return ;
	push_to_b(a, b, window_offset(size), bench);
	pull_back(a, b, bench);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:11:48 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/10 11:39:02 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_bucket(t_stack **a, t_stack **b, t_medium *medium)
{
	int	checked;
	int	size;

	size = stack_size(*a);
	checked = 0;
	while (stack_has_value_in_range(*a, medium->low, medium->high)
		&& checked < size)
	{
		if ((*a)->value >= medium->low && (*a)->value <= medium->high)
		{
			pb(a, b, medium->bench);
			checked = 0;
		}
		else
		{
			ra(a, medium->bench);
			checked++;
		}
	}
}

static void	drain_bucket(t_stack **a, t_stack **b, t_bench *bench)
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
			while (position-- > 0)
				rb(b, bench);
		else
		{
			position = size - position;
			while (position-- > 0)
				rrb(b, bench);
		}
		pa(a, b, bench);
	}
}

static void	init_medium(t_stack *a, t_medium *medium, t_bench *bench)
{
	medium->minimum = find_min(a);
	medium->maximum = find_max(a);
	medium->bucket_count = integer_sqrt(stack_size(a));
	if (medium->bucket_count < 1)
		medium->bucket_count = 1;
	medium->bucket_size = 1;
	medium->bucket = medium->bucket_count - 1;
	medium->bench = bench;
}

static void	set_medium_bounds(t_medium *medium)
{
	long long	span;
	long long	size;
	long long	low;
	long long	high;

	span = (long long)medium->maximum - medium->minimum;
	size = span / medium->bucket_count;
	if (span % medium->bucket_count)
		size++;
	low = (long long)medium->minimum + medium->bucket * size;
	if (low < medium->minimum)
		low = medium->minimum;
	if (low > medium->maximum)
		low = medium->maximum;
	high = low + size - 1;
	if (high < medium->minimum)
		high = medium->minimum;
	if (high > medium->maximum)
		high = medium->maximum;
	medium->low = (int)low;
	medium->high = (int)high;
}

void	medium_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	t_medium	medium;

	if (is_sorted(*a))
		return ;
	init_medium(*a, &medium, bench);
	while (medium.bucket >= 0)
	{
		set_medium_bounds(&medium);
		if (medium.bucket == medium.bucket_count - 1)
			medium.high = medium.maximum;
		push_bucket(a, b, &medium);
		medium.bucket--;
	}
	drain_bucket(a, b, bench);
}

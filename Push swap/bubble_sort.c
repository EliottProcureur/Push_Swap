/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 19:12:56 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 19:13:23 by kabaldyg         ###   ########.fr       */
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

static int	stack_size(t_stack *a)
{
	int	i;

	i = 0;
	while (a)
	{
		i++;
		a = a->next;
	}
	return (i);
}

static void	bubble_pass(t_stack **a, int size)
{
	int	i;

	i = 1;
	while (i < size)
	{
		if ((*a)->value > (*a)->next->value)
			sa(a);
		ra(a);
		i++;
	}
	ra(a);
}

void	bubble_sort(t_stack **a)
{
	int	size;

	size = stack_size(*a);
	while (!is_sorted(*a))
		bubble_pass(a, size);
}

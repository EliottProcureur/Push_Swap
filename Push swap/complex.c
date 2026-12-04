/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:07:17 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 13:07:40 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rank_of(t_stack *a, int value)
{
	int rank;

	rank = 0;
	while (a)
	{
		if (a->value < value)
			rank++;
		a = a->next;
	}
	return (rank);
}

static int	normalize(t_stack *a, int size)
{
	t_stack	*node;
	int		*ranks;
	int		k;

	ranks = malloc(sizeof(int) * size);
	if (!ranks)
		return (0);
	k = 0;
	node = a;
	while (node)
	{
		ranks[k] = rank_of(a, node->value);
		k++;
		node = node->next;
	}
	k = 0;
	node = a;
	while (node)
	{
		node->value = ranks[k];
		k++;
		node = node->next;
	}
	free(ranks);
	return (1);
}

static int	max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}

static void	radix_pass(t_stack **a, t_stack **b, int size, int bit)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (((*a)->value >>bit) & 1)
			ra(a);
		else
			pb(a, b);
		i++;
	}
	while (*b)
		pa(a, b);
}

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

void	complex_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	bits;
	int	bit;

	size = stack_size(*a);
	if (!normalize(*a, size))
		return ;
	bits = max_bits(size);
	bit = 0;
	while (bit < bits)
	{
		radix_pass(a, b, size, bit);
		bit++;
	}
}

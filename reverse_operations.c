/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/05 02:13:00 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	reverse_rotate(t_stack **stack)
{
	t_stack	*previous;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	previous = NULL;
	last = *stack;
	while (last->next)
	{
		previous = last;
		last = last->next;
	}
	previous->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_stack **a, int *actions)
{
	if (!a || !*a || !(*a)->next)
		return ;
	reverse_rotate(a);
	if (actions)
		actions[OP_RRA]++;
	if (!g_bench_mode)
		printf("rra\n");
}

void	rrb(t_stack **b, int *actions)
{
	if (!b || !*b || !(*b)->next)
		return ;
	reverse_rotate(b);
	if (actions)
		actions[OP_RRB]++;
	if (!g_bench_mode)
		printf("rrb\n");
}

void	rrr(t_stack **a, t_stack **b, int *actions)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (actions)
		actions[OP_RRR]++;
	if (!g_bench_mode)
		printf("rrr\n");
}

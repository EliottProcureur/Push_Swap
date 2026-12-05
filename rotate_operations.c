/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/05 02:13:00 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	last = *stack;
	while (last->next)
		last = last->next;
	first->next = NULL;
	last->next = first;
}

void	ra(t_stack **a, int *actions)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate(a);
	if (actions)
		actions[OP_RA]++;
	if (!g_bench_mode)
		printf("ra\n");
}

void	rb(t_stack **b, int *actions)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rotate(b);
	if (actions)
		actions[OP_RB]++;
	if (!g_bench_mode)
		printf("rb\n");
}

void	rr(t_stack **a, t_stack **b, int *actions)
{
	rotate(a);
	rotate(b);
	if (actions)
		actions[OP_RR]++;
	if (!g_bench_mode)
		printf("rr\n");
}

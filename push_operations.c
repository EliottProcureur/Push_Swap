/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/05 02:13:00 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	pa(t_stack **a, t_stack **b, int *actions)
{
	t_stack	*node;

	if (!a || !b || !*b)
		return ;
	node = *b;
	*b = node->next;
	node->next = *a;
	*a = node;
	if (actions)
		actions[OP_PA]++;
	if (!g_bench_mode)
		printf("pa\n");
}

void	pb(t_stack **a, t_stack **b, int *actions)
{
	t_stack	*node;

	if (!a || !b || !*a)
		return ;
	node = *a;
	*a = node->next;
	node->next = *b;
	*b = node;
	if (actions)
		actions[OP_PB]++;
	if (!g_bench_mode)
		printf("pb\n");
}

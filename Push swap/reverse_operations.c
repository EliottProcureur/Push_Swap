/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:29:50 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>

static void	reverse_rotate_stack(t_stack **stack)
{
	t_stack	*prev;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	prev = NULL;
	last = *stack;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_stack **a, t_bench *bench)
{
	reverse_rotate_stack(a);
	if (bench)
		bench->rra++;
}

void	rrb(t_stack **b, t_bench *bench)
{
	reverse_rotate_stack(b);
	if (bench)
		bench->rrb++;
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	reverse_rotate_stack(a);
	reverse_rotate_stack(b);
	if (bench)
		bench->rrr++;
}

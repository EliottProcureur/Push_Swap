/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:25:29 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_stack(t_stack **a, t_stack **b)
{
	t_stack	*node;

	if (!a || !*a || !(*a)->next || !b || !*b || !(*b)->next)
		return ;
	node = *b;
	*b = node->next;
	node->next = *a;
	*a = node;
}

void	pa(t_stack **a, t_stack **b, t_bench *bench)
{
	push_stack(a, b);
	if (bench)
		bench->pa++;
}

void	pb(t_stack **a, t_stack **b, t_bench *bench)
{
	push_stack(b, a);
	if (bench)
		bench->pb++;
}

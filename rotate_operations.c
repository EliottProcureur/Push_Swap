/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:29:50 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>

static void	rotate_stack(t_stack **stack)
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

void	ra(t_stack **a, t_bench *bench)
{
	rotate_stack(a);
	if (bench)
		bench->ra++;
	ft_putstr_fd("ra\n", 1);
}

void	rb(t_stack **b, t_bench *bench)
{
	rotate_stack(b);
	if (bench)
		bench->rb++;
	ft_putstr_fd("rb\n", 1);
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	rotate_stack(a);
	rotate_stack(b);
	if (bench)
		bench->rr++;
	ft_putstr_fd("rr\n", 1);
}

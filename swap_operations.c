/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:25:29 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_stack **a, t_bench *bench)
{
	swap_stack(a);
	if (bench)
		bench->sa++;
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack **b, t_bench *bench)
{
	swap_stack(b);
	if (bench)
		bench->sb++;
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	swap_stack(a);
	swap_stack(b);
	if (bench)
		bench->ss++;
	ft_putstr_fd("ss\n", 1);
}

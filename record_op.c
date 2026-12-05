/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   record_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:47:59 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/05 21:52:20 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const char	*op_name(t_op op)
{
	static const char	*names[OP_COUNT] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};
	return (names[op]);
}

void	record_op(t_state *s, t_op op)
{
	s->bench.count[op]++;
	ft_putendl_fd((char)op_name(op), 1)
}

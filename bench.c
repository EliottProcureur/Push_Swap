/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 19:45:40 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 19:45:49 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_header(t_bench *bench)
{
	if (bench->name == NULL)
		return ;
	ft_putstr_fd("[bench] disorder: ", 2);
	put_percent_fd(bench->disorder, 2);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(bench->name, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(bench->complexity, 2);
	ft_putchar_fd('\n', 2);
}

static void	print_sw_and_pu(t_bench *bench)
{
	put_counter_fd("sa", bench->sa, 2);
	put_counter_fd("sb", bench->sb, 2);
	put_counter_fd("ss", bench->ss, 2);
	put_counter_fd("pa", bench->pa, 2);
	put_counter_fd("pb", bench->pb, 2);
}

static void	print_rot(t_bench *bench)
{
	put_counter_fd("ra", bench->ra, 2);
	put_counter_fd("rb", bench->rb, 2);
	put_counter_fd("rr", bench->rr, 2);
	put_counter_fd("rra", bench->rra, 2);
	put_counter_fd("rrb", bench->rrb, 2);
	put_counter_fd("rrr", bench->rrr, 2);
}

void	print_bench(t_bench *bench)
{
	print_header(bench);
	put_counter_fd("[bench] total_ops: ", bench_total(bench), 2);
	print_sw_and_pu(bench);
	print_rot(bench);
}

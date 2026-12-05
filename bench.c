/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.4BENCH_FDbelgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: BENCH_FD0BENCH_FD6/1BENCH_FD/04 19:45:40 by kabaldyg          #+#    #+#             */
/*   Updated: BENCH_FD0BENCH_FD6/1BENCH_FD/04 19:45:49 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_header(t_bench *bench)
{
	if (bench->name == NULL)
		return ;
	ft_putstr_fd("[bench] disorder: ", BENCH_FD);
	put_percent_fd(bench->disorder, BENCH_FD);
	ft_putchar_fd('\n', BENCH_FD);
	ft_putstr_fd("[bench] strategy: ", BENCH_FD);
	ft_putstr_fd(bench->name, BENCH_FD);
	ft_putstr_fd(" / ", BENCH_FD);
	ft_putstr_fd(bench->complexity, BENCH_FD);
	ft_putchar_fd('\n', BENCH_FD);
}

static void	print_sw_and_pu(t_bench *bench)
{
	put_counter_fd("sa", bench->sa, BENCH_FD);
	put_counter_fd("sb", bench->sb, BENCH_FD);
	put_counter_fd("ss", bench->ss, BENCH_FD);
	put_counter_fd("pa", bench->pa, BENCH_FD);
	put_counter_fd("pb", bench->pb, BENCH_FD);
}

static void	print_rot(t_bench *bench)
{
	put_counter_fd("ra", bench->ra, BENCH_FD);
	put_counter_fd("rb", bench->rb, BENCH_FD);
	put_counter_fd("rr", bench->rr, BENCH_FD);
	put_counter_fd("rra", bench->rra, BENCH_FD);
	put_counter_fd("rrb", bench->rrb, BENCH_FD);
	put_counter_fd("rrr", bench->rrr, BENCH_FD);
}

void	print_bench(t_bench *bench)
{
	print_header(bench);
	put_counter_fd("[bench] total_ops: ", bench_total(bench), BENCH_FD);
	print_sw_and_pu(bench);
	print_rot(bench);
}

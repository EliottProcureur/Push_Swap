/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 21:04:15 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/05 21:04:17 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_summary(t_bench *bench)
{
	if (bench->name == NULL)
		return ;
	ft_putstr_fd("[bench] disorder:  ", BENCH_FD);
	put_percent_fd(bench->disorder, BENCH_FD);
	ft_putchar_fd('\n', BENCH_FD);
	ft_putstr_fd("[bench] strategy:  ", BENCH_FD);
	ft_putstr_fd(bench->name, BENCH_FD);
	ft_putstr_fd(" / ", BENCH_FD);
	ft_putstr_fd(bench->complexity, BENCH_FD);
	ft_putchar_fd('\n', BENCH_FD);
	put_counter_fd("[bench] total_ops", bench_total(bench), BENCH_FD);
	ft_putchar_fd('\n', BENCH_FD);
}

static void	print_sw_and_pu(t_bench *bench)
{
	ft_putstr_fd("[bench] ", BENCH_FD);
	put_counter_fd("sa", bench->sa, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("sb", bench->sb, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("ss", bench->ss, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("pa", bench->pa, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("pb", bench->pb, BENCH_FD);
	ft_putchar_fd('\n', BENCH_FD);
}

static void	print_rot(t_bench *bench)
{
	ft_putstr_fd("[bench] ", BENCH_FD);
	put_counter_fd("ra", bench->ra, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("rb", bench->rb, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("rr", bench->rr, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("rra", bench->rra, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("rrb", bench->rrb, BENCH_FD);
	ft_putstr_fd("  ", BENCH_FD);
	put_counter_fd("rrr", bench->rrr, BENCH_FD);
	ft_putchar_fd('\n', BENCH_FD);
}

void	print_bench(t_bench *bench)
{
	print_summary(bench);
	print_sw_and_pu(bench);
	print_rot(bench);
}

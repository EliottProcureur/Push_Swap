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

static void	print_header(double disorder, char *name, char *complexity)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	put_percent_fd(disorder, 2);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(name, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(complexity, 2);
	ft_putchar_fd('\n', 2);
}

static void	print_sw_and_pu(t_bench *bench)
{
	put_counter("sa", bench->sa, 2);
	put_counter("sb", bench->sb, 2);
	put_counter("ss", bench->ss, 2);
	put_counter("pa", bench->pa, 2);
	put_counter("pb", bench->pb, 2);
}

static void	print_rot(t_bench *bench)
{
	put_counter("ra", bench->ra, 2);
	put_counter("rb", bench->rb, 2);
	put_counter("rr", bench->rr, 2);
	put_counter("rra", bench->rra, 2);
	put_counter("rrb", bench->rrb, 2);
	put_counter("rrr", bench->rrr, 2);
}

void	print_bench(t_bench *bench, double disorder, char *strategy_name,
		char *complexity)
{
	print_header(disorder, name, complexity);
	put_counter("total_ops", bench_total(bench), 2);
	print_sw_and_pu(bench);
	print_rot(bench);
}

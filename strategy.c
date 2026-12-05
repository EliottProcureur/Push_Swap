/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:24:41 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/05 15:57:40 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_strategy	flag_strategy(char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0)
		return (STRAT_SIMPLE);
	if (ft_strcmp(arg, "--medium") == 0)
		return (STRAT_MEDIUM);
	if (ft_strcmp(arg, "--complex") == 0)
		return (STRAT_COMPLEX);
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (STRAT_ADAPTIVE);
	if (ft_strcmp(arg, "--bench") == 0)
		return (FLAG_BENCH);
	if (arg[0] == '-' && arg[1] == '-')
		return (STRAT_ERROR);
	return (NOT_FLAG);
}

t_strategy	get_strategy(int ac, char **av, int *bench_enabled)
{
	t_strategy	strategy;
	t_strategy	flag;
	int			i;

	strategy = STRAT_UNSET;
	i = 1;
	while (i < ac)
	{
		flag = flag_strategy(av[i]);
		if (flag == STRAT_ERROR)
			return (STRAT_ERROR);
		if (flag == FLAG_BENCH)
			*bench_enabled = 1;
		else if (flag != NOT_FLAG)
		{
			if (strategy != STRAT_UNSET && strategy != flag)
				return (STRAT_ERROR);
			strategy = flag;
		}
		i++;
	}
	return (strategy);
}

void	set_label(t_bench *bench, char *name, char *complexity)
{
	bench->name = name;
	bench->complexity = complexity;
}

void	run_strategy(t_strategy strategy, t_stack **a, t_stack **b,
			t_bench *bench)
{
	if (strategy == STRAT_SIMPLE)
	{
		set_label(bench, "simple", "O(n^2)");
		simple_sort(a, b, bench);
	}
	else if (strategy == STRAT_MEDIUM)
	{
		set_label(bench, "medium", "O(n√n)");
		medium_sort(a, b, bench);
	}
	else if (strategy == STRAT_COMPLEX)
	{
		set_label(bench, "complex", "O(n log n)");
		complex_sort(a, b, bench);
	}
	else
		adaptive_sort(a, b, bench);
}

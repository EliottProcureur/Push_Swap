/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:09:04 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 20:09:07 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack		*a;
	t_stack		*b;
	t_bench		bench;
	t_strategy	strategy;
	int			bench_enabled;

	a = NULL;
	b = NULL;
	bench_enabled = 0;
	ft_bzero(&bench, sizeof(t_bench));
	if (ac == 1)
		return (0);
	strategy = get_strategy(ac, av, &bench_enabled);
	if (strategy == STRAT_ERROR)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	if (!parse_args(ac, av, 1, &a))
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	if (!a)
		return (0);
	bench.disorder = compute_disorder(a);
	run_strategy(strategy, &a, &b, &bench);
	if (bench_enabled)
		print_bench(&bench);
	free_stack(a);
	free_stack(b);
	return (0);
}

/*static void	call_strategy(int strategy, int benchmark_enabled, t_stack **a, t_stack **b)
{
	if (strategy == 1)
		simple_sort(a, b);
	else if (strategy == 42)
		bubble_sort(a);
	else if (strategy == 2)
		medium_sort(a, b);
	else if (strategy == 3)
		complex_sort(a, b);
	else
		adaptive_sort(a, b);
	if (benchmark_enabled)
	{
		print_bench(&bench, disorder, strategy_name, complexity);
		return ;
	}
}

static int	get_strategy(int ac, char **av)
{
	int	strategy;
	int	selected;
	int	i;
	int	new_strategy;

	strategy = 0;
	selected = 0;
	i = 1;
	while (i < ac)
	{
		new_strategy = -1;
		if (ft_strcmp(av[i], "--simple") == 0)
			strategy = 1;
		else if (ft_strcmp(av[i], "--simple-bubble") == 0)
			strategy = 42;
		else if (ft_strcmp(av[i], "--medium") == 0)
			strategy = 2;
		else if (ft_strcmp(av[i], "--complex") == 0)
			strategy = 3;
		else if (ft_strcmp(av[i], "--adaptive") == 0)
			new_strategy = 0;
		else if (ft_strcmp(av[i], "--bench") == 0)
		{
			i++;
			continue ;
		}
		else if (av[i][0] == '-' && av[i][1] == '-')
			return (-1);
		if (new_strategy != -1)
		{
			if (selected && strategy != new_strategy)
				return (-1);
			strategy = new_strategy;
			selected = 1;
		}
		i++;
	}
	return (strategy);
}*/

/*static int	has_benchmark_flag(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (ft_strcmp(av[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		start;
	int		strategy;
	int		benchmark_enabled;

	a = NULL;
	b = NULL;
	start = 1;
	if (ac == 1)
		return (0);
	if (!parse_args(ac, av, start, &a))
		return (1);
	strategy = get_strategy(ac, av);
	if (strategy == -1)
	{
		write(2, "Error\n", 6);
		free_stack(a);
		return (1);
	}
	benchmark_enabled = has_benchmark_flag(ac, av);
	call_strategy(strategy, benchmark_enabled, &a, &b);
	free_stack(a);
	free_stack(b);
	return (0);
}*/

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

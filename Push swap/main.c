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
#include <string.h> // replace with libft

static void	call_strategy(int strategy, int benchmark_enabled, t_stack **a, t_stack **b)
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
		//print bench infor to stderr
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
		else if (ft_strcmp(av[i], "--adaptative") == 0)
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
}

static int	has_benchmark_flag(int ac, char **av)
{
	while (av[1])
	{
		if (ft_strcmp(av[1], "--bench") == 0)
			return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		strategy;
	int		benchmark_enabled;

	a = NULL;
	b = NULL;
	if (argc == 1)
		return (0);
	if (!parse_args(argc, argv, &a))
		return (1);
	strategy = get_strategy(ac, av);
	if (strategy == -1)
	{
		write(2, "Error\n", 6);
		stack_free(a);
		return (1);
	}
	benchmark_enabled = has_benchmark_flag(ac, av);
	call_strategy(strategy, benchmark_enabled, av[1], &a, &b);
	stack_free(a);
	stack_free(b);
	return (0);
}

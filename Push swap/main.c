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

static void	call_strategy(char *option, t_stack **a, t_stack **b)
{
	if (option && strcmp(option, "--simple") == 0)
		simple_sort(a, b);
	else if (option && strcmp(option, "--simple-bubble") == 0)
		bubble_sort(a);
	else if (option && strcmp(option, "--medium") == 0)
		medium_sort(a, b);
	else if (option && strcmp(option, "--complex") == 0)
		complex_sort(a, b);
	else if (option && strcmp(option, "--bench") == 0)
		//bench();
		simple_sort(a, b);
	else
		adaptive_sort(a, b);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (argc == 1)
		return (0);
	if (!parse_args(argc, argv, &a))
		return (1);
	call_strategy(argv[1], &a, &b);
	stack_free(a);
	stack_free(b);
	return (0);
}

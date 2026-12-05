/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 19:10:36 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 19:11:11 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdio.h>
#include <stdlib.h>

static t_stack	*build_stack(int ac, char **av)
{
	t_stack	*head;
	t_stack	*node;
	int		i;

	head = NULL;
	i = ac - 1;
	while (i >= 1)
	{
		node = malloc(sizeof(t_stack));
		if (!node)
			return (NULL);
		node->value = atoi(av[i]);
		node->next = head;
		head = node;
		i--;
	}
	return (head);
}

static void	print_stack(char *label, t_stack *a)
{
	fprintf(stderr, "%s:", label);
	while (a)
	{
		fprintf(stderr, " %d", a->value);
		a = a->next;
	}
	fprintf(stderr, "\n");
}

static int	check_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*tmp;

	a = build_stack(ac, av);
	print_stack("before", a);
	bubble_sort(&a);
	print_stack("after ", a);
	if (check_sorted(a))
		fprintf(stderr, "SORTED\n");
	else
		fprintf(stderr, "NOT SORTED\n");
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	return (0);
}

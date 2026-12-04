/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 19:15:04 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 19:16:29 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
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

static void	print_stack(char *label, t_stack *s)
{
	fprintf(stderr, "%s:", label);
	while (s)
	{
		fprintf(stderr, " %d", s->value);
		s = s->next;
	}
	fprintf(stderr, "\n");
}

static void	free_stack(t_stack *s)
{
	t_stack	*tmp;

	while (s)
	{
		tmp = s->next;
		free(s);
		s = tmp;
	}
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	b = NULL;
	a = build_stack(ac, av);
	print_stack("before", a);
	simple_sort(&a, &b);
	print_stack("a     ", a);
	print_stack("b     ", b);
	free_stack(a);
	free_stack(b);
	return (0);
}

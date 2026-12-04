/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:54:42 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 11:56:11 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_size(t_stack *a)
{
	int	size;

	size = 0;
	while (a)
	{
		size++;
		a = a->next;
	}
	return (size);
}

static int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

static int	find_min_pos(t_stack *a)
{
	int	pos;
	int	min_pos;
	int	min;

	pos = 0;
	min_pos = 0;
	min = a->value;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			min_pos = pos;
		}
		a = a->next;
		pos++;
	}
	return (min_pos);
}

static void	bring_top(t_stack **a, int pos, int size)
{
	while (pos > 0 && pos <= size / 2)
	{
		ra(a);
		pos--;
	}
	while (pos > size / 2 && pos < size)
	{
		rra(a);
		pos++;
	}
}

void	selection_sort(t_stack **a, t_stack **b)
{
	int	size;

	while (*a && !is_sorted(*a))
	{
		size = stack_size(*a);
		bring_top(a, find_min_pos(*a), size);
		pb(a, b);
	}
	while (*b)
		pa(a, b);
}

/*
#include <stdio.h>
#include <stdlib.h>
#include "push_swap.h"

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
	selection_sort(&a, &b);
	print_stack("a     ", a);
	print_stack("b     ", b);
	free_stack(a);
	free_stack(b);
	return (0);
}*/

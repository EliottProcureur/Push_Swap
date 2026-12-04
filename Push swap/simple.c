/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/04 09:17:27 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	stack_size(t_stack *a)
{
	int	i;

	i = 0;
	while (a)
	{
		i++;
		a = a->next;
	}
	return (i);
}

static void	bubble_pass(t_stack **a, int size)
{
	int	i;

	i = 1;
	while (i < size)
	{
		if ((*a)->value > (*a)->next->value)
			sa(a);
		ra(a);
		i++;
	}
	ra(a);
}

void	simple_sort(t_stack **a)
{
	int	size;

	size = stack_size(*a);
	while (!is_sorted(*a))
		bubble_pass(a, size);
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
	simple_sort(&a);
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
}*/

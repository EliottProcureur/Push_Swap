/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_main.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:59:18 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 19:00:35 by kabaldyg         ###   ########.fr       */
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

static int	nth_smallest(int *orig, int size, int rank)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	while (i < size)
	{
		count = 0;
		j = 0;
		while (j < size)
		{
			if (orig[j] < orig[i])
				count++;
			j++;
		}
		if (count == rank)
			return (orig[i]);
		i++;
	}
	return (0);
}

static void	print_original_stack(t_stack *a, int *orig, int size)
{
	while (a)
	{
		printf("%d\n", nth_smallest(orig, size, a->value));
		a = a->next;
	}
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		*orig;
	t_stack	*node;
	int		size;
	int		i;

	if (ac < 2)
		return (0);
	a = build_stack(ac, av);
	if (!a)
		return (1);
	b = NULL;
	size = ac - 1;
	orig = malloc(sizeof(int) * size);
	if (!orig)
	{
		free_stack(a);
		return (1);
	}
	node = a;
	i = 0;
	while (node)
	{
		orig[i] = node->value;
		node = node->next;
		i++;
	}
	print_stack("before", a);
	complex_sort(&a, &b);
	print_stack("normalized", a);
	printf("Original sorted values:\n");
	print_original_stack(a, orig, size);
	free(orig);
	free_stack(a);
	free_stack(b);
	return (0);
}

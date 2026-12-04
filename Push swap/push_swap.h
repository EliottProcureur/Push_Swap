/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:35:03 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "libft.h"

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

typedef struct s_bench {
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

t_stack	*stack_push(t_stack *stack, int value);
void	stack_free(t_stack *stack);
double	compute_disorder(t_stack *stack);
int		parse_args(int ac, char **av, int start, t_stack **stack);
char	**split_words(const char *str);
void	free_words(char **words);
int		parse_number(const char *str, int *value);

int	stack_size(t_stack *a);

void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

// simple algo: Selection Sort
void	simple_sort(t_stack **a, t_stack **b);
void	medium_sort(t_stack **a, t_stack **b);
void	complex_sort(t_stack **a, t_stack **b);
void	adaptive_sort(t_stack **a, t_stack **b);

/*
 * Testing
 * Bubble Sort (bubble_main.c)
 * Selection Sort (simple_main.c)
 * Radix sort (complex_main.c)
*/
void	bubble_sort(t_stack **a);
#endif

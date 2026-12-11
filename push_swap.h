/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/11 12:56:59 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

# define BENCH_FD 2

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	char	*name;
	char	*complexity;
	double	disorder;
}	t_bench;

typedef struct s_medium
{
	int		minimum;
	int		maximum;
	int		bucket_count;
	int		bucket_size;
	int		bucket;
	int		low;
	int		high;
	t_bench	*bench;
}	t_medium;

typedef enum e_strategy
{
	STRAT_ERROR = -1,
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_UNSET,
	FLAG_BENCH,
	NOT_FLAG
}	t_strategy;

// strategy.c
t_strategy	flag_strategy(char *arg);
t_strategy	get_strategy(int ac, char **av, int *bench_on);
void		set_label(t_bench *bench, char *name, char *complexity);
void		run_strategy(t_strategy strategy, t_stack **a, t_stack **b,
				t_bench *bench);

t_stack		*stack_push(t_stack *stack, int value);
void		free_stack(t_stack *stack);
double		compute_disorder(t_stack *a);
int			parse_args(int ac, char **av, int start, t_stack **stack);
char		**split_words(const char *str);
void		free_words(char **words);
int			parse_number(const char *str, int *value);

int			ft_strcmp(const char *s1, const char *s2);

int			stack_size(t_stack *a);
int			is_sorted(t_stack *a);
int			normalize(t_stack *a, int size);

int			bench_total(t_bench *bench);
void		put_counter_fd(char *label, int value, int fd);
void		put_percent_fd(double ratio, int fd);
void		print_bench(t_bench *bench);

void		sa(t_stack **a, t_bench *bench);
void		sb(t_stack **b, t_bench *bench);
void		ss(t_stack **a, t_stack **b, t_bench *bench);
void		pa(t_stack **a, t_stack **b, t_bench *bench);
void		pb(t_stack **a, t_stack **b, t_bench *bench);
void		ra(t_stack **a, t_bench *bench);
void		rb(t_stack **b, t_bench *bench);
void		rr(t_stack **a, t_stack **b, t_bench *bench);
void		rra(t_stack **a, t_bench *bench);
void		rrb(t_stack **b, t_bench *bench);
void		rrr(t_stack **a, t_stack **b, t_bench *bench);

// simple algo: Insertion Sort
void		simple_sort(t_stack **a, t_stack **b, t_bench *bench);
void		medium_sort(t_stack **a, t_stack **b, t_bench *bench);
int			find_min(t_stack *stack);
int			find_max(t_stack *stack);
int			find_position(t_stack *stack, int value);
void		complex_sort(t_stack **a, t_stack **b, t_bench *bench);
void		adaptive_sort(t_stack **a, t_stack **b, t_bench *bench);
int			integer_sqrt(int value);
int			stack_has_value_in_range(t_stack *stack, int low, int high);

/*
 * Testing
 * Bubble Sort (bubble_main.c)
 * Selection Sort (simple_main.c)
 * Radix sort (complex_main.c)
*/
void		bubble_sort(t_stack **a);
#endif

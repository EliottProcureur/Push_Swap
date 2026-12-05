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
# include "libft/libft.h"

# define BENCH_FD 2

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef enum e_argkind
{
	ARG_NUMBER,
	ARG_STRATEGY,
	ARG_BENCH,
	ARG_INVALID
}	t_argkind;

typedef struct s_bench
{
	int			count[OP_COUNT];
	const char	*name;
	const char	*complexity;
	double		disorder;
}	t_bench;

typedef struct s_state
{
	t_stack		*a;
	t_stack		*b;
	t_bench		bench;
	t_strategy	strategy;
	int			bench_enabled;
}	t_state;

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

void		record_op(t_state *s, t_op op);

void		sa(t_state *s);
void		sb(t_state *s);
void		ss(t_state *s);
void		pa(t_state *s);
void		pb(t_state *s);
void		ra(t_state *s);
void		rb(t_state *s);
void		rr(t_state *s);
void		rra(t_state *s);
void		rrb(t_state *s);
void		rrr(t_state *s);

void		simple_sort(t_stack **a, t_stack **b, t_bench *bench);
void		medium_sort(t_stack **a, t_stack **b, t_bench *bench);
void		complex_sort(t_stack **a, t_stack **b, t_bench *bench);
void		adaptive_sort(t_stack **a, t_stack **b, t_bench *bench);

#endif

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/05 02:37:29 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

typedef struct s_flags
{
	char	*strategy;
	int	bench;
}t_flags;

t_stack	*stack_push(t_stack *stack, int value);
void	stack_free(t_stack *stack);
double	compute_disorder(t_stack *stack);
int		parse_args(int argc, char **argv, t_stack **stack, int start);
char	**split_words(const char *str);
void	free_words(char **words);
int		parse_number(const char *str, int *value);
int		parse_flags(int argc, char **argv, t_flags *flags);
int		is_option(const char *arg);

# define OP_SA 0
# define OP_SB 1
# define OP_SS 2
# define OP_PA 3
# define OP_PB 4
# define OP_RA 5
# define OP_RB 6
# define OP_RR 7
# define OP_RRA 8
# define OP_RRB 9
# define OP_RRR 10
# define OP_COUNT 11

void	sa(t_stack **a, int *actions);
void	sb(t_stack **b, int *actions);
void	ss(t_stack **a, t_stack **b, int *actions);
void	pa(t_stack **a, t_stack **b, int *actions);
void	pb(t_stack **a, t_stack **b, int *actions);
void	ra(t_stack **a, int *actions);
void	rb(t_stack **b, int *actions);
void	rr(t_stack **a, t_stack **b, int *actions);
void	rra(t_stack **a, int *actions);
void	rrb(t_stack **b, int *actions);
void	rrr(t_stack **a, t_stack **b, int *actions);
void	medium_sort(t_stack **a, t_stack **b, int *actions);
void	complex_sort(t_stack **a, t_stack **b, int *actions);
void	adaptive_sort(t_stack **a, t_stack **b, int *actions);

extern int	g_bench_mode;

#endif

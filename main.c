#include "push_swap.h"
#include <stdio.h>
#include <string.h>

int	g_bench_mode;

static void	print_bench(double disorder, int *actions)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < OP_COUNT)
		total += actions[i++];
	printf("[bench] disorder: %.2f%%\n", disorder * 100.0);
	printf("[bench] strategy: Medium / O(n√n)\n");
	printf("[bench] total_ops: %d\n", total);
	printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		actions[OP_SA], actions[OP_SB], actions[OP_SS],
		actions[OP_PA], actions[OP_PB]);
	printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		actions[OP_RA], actions[OP_RB], actions[OP_RR],
		actions[OP_RRA], actions[OP_RRB], actions[OP_RRR]);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		actions[OP_COUNT];
	t_flags	flags;
	int		i;
	double	disorder;

	a = NULL;
	b = NULL;
	g_bench_mode = 0;
	if (argc == 1)
		return (0);
	if (!parse_flags(argc, argv, &flags))
		return (1);
	g_bench_mode = flags.bench;
	if (!parse_args(argc, argv, &a, 1))
		return (1);
	i = 0;
	while (i < OP_COUNT)
		actions[i++] = 0;
	disorder = compute_disorder(a);
	medium_sort(&a, &b, actions);
	if (g_bench_mode)
		print_bench(disorder, actions);
	stack_free(a);
	stack_free(b);
	return (0);
}

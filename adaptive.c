/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:00:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/04 09:17:27 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	if (bench->disorder < 0.2)
	{
		set_label(bench, "adaptive", "O(n^2)");
		simple_sort(a, b, bench);
	}
	else if (bench->disorder < 0.5)
	{
		set_label(bench, "adaptive", "O(n√n)");
		medium_sort(a, b, bench);
	}
	else
	{
		set_label(bench, "adaptive", "O(n log n)");
		complex_sort(a, b, bench);
	}
}


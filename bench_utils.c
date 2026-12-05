/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:30:26 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/12/04 22:32:34 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	bench_total(t_bench *bench)
{
	return (bench->sa + bench->sb + bench->ss
		+ bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr
		+ bench->rra + bench->rrb + bench->rrr);
}

void	put_percent_fd(double ratio, int fd)
{
	int	x;

	x = (int)(ratio * 10000 + 0.5);
	ft_putnbr_fd(x / 100, fd);
	ft_putchar_fd('.', fd);
	if ((x % 100) < 10)
		ft_putchar_fd('0', fd);
	ft_putnbr_fd(x % 100, fd);
	ft_putchar_fd('%', fd);
}

void	put_counter_fd(char *label, int value, int fd)
{
	ft_putstr_fd(label, fd);
	ft_putstr_fd(": ", fd);
	ft_putnbr_fd(value, fd);
	ft_putchar_fd('\n', fd);
}

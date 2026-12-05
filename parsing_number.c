/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_number.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elprocur <elprocur@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:30:00 by elprocur          #+#    #+#             */
/*   Updated: 2026/12/03 17:24:36 by elprocur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

static int	get_sign(const char **str)
{
	int	sign;

	sign = 1;
	if (**str == '+' || **str == '-')
	{
		if (**str == '-')
			sign = -1;
		(*str)++;
	}
	return (sign);
}

static int	digit_overflow(long result, long limit, char digit)
{
	if (result > (limit - (digit - '0')) / 10)
		return (1);
	return (0);
}

int	parse_number(const char *str, int *value)
{
	long	result;
	long	limit;
	int		sign;

	result = 0;
	sign = get_sign(&str);
	if (!*str)
		return (0);
	if (sign == 1)
		limit = INT_MAX;
	else
		limit = -(long)INT_MIN;
	while (*str)
	{
		if (*str < '0' || *str > '9')
			return (0);
		if (digit_overflow(result, limit, *str))
			return (0);
		result = result * 10 + (*str++ - '0');
	}
	*value = (int)(result * sign);
	return (1);
}

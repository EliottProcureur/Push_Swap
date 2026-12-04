/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kabaldyg <kabaldyg@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 21:57:41 by kabaldyg          #+#    #+#             */
/*   Updated: 2026/10/20 21:57:50 by kabaldyg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_digitlen(long n)
{
	size_t	count;

	count = (n <= 0);
	while (n)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	long	l;
	size_t	len;
	char	*res;

	l = n;
	len = ft_digitlen(l);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len] = '\0';
	if (l < 0)
	{
		res[0] = '-';
		l = -l;
	}
	if (l == 0)
		res[0] = '0';
	while (l > 0)
	{
		len--;
		res[len] = (l % 10) + '0';
		l /= 10;
	}
	return (res);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 16:07:57 by mhatamle          #+#    #+#             */
/*   Updated: 2026/09/15 12:20:02 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_digits(int n)
{
	int	count;

	count = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

static void	fill_number(char *str, int n)
{
	int		count;
	int		stop;
	int		len;
	long	num;

	num = n;
	count = count_digits(n);
	if (num < 0)
	{
		str[0] = '-';
		num = -num;
		count++;
		stop = 1;
	}
	else
		stop = 0;
	len = count;
	while (count > stop)
	{
		str[count - 1] = num % 10 + '0';
		num = num / 10;
		count--;
	}
	str[len] = '\0';
}

char	*ft_itoa(int n)
{
	size_t	count;
	char	*str;

	count = count_digits(n);
	if (n < 0)
		count++;
	str = malloc(sizeof(char) * (count + 1));
	if (!str)
		return (NULL);
	fill_number(str, n);
	return (str);
}

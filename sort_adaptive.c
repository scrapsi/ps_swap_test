/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:05:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/11 14:07:56 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	calcul_disorder(int *values, int size)
{
	long	mistakes;
	long	total_pairs;
	int		i;
	int		j;

	if (size < 2)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (values[i] > values[j])
				mistakes++;
			total_pairs++;
			j++;
		}
		i++;
	}
	return (mistakes * 10000 / total_pairs);
}

int	calcul_sqrt(int nb)
{
	int	sqrt;

	sqrt = 0;
	if (nb <= 0)
		return (0);
	while ((sqrt + 1) * (sqrt + 1) <= nb)
		sqrt++;
	return (sqrt);
}

int	adaptative_sort(int disorder)
{
	if (disorder < 20)
		return (3);
	else if (disorder >= 20 && disorder < 50)
		return (4);
	else if (disorder >= 50)
		return (5);
	return (1);
}

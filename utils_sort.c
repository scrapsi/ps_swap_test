/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 14:20:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 14:33:59 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	int	i;

	i = 0;
	while (i < stack->size - 1)
	{
		if (stack->data[i] > stack->data[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	get_rank(t_stack *stack_a, t_stack *stack_b)
{
	int	rank;
	int	i;

	rank = 0;
	i = 1;
	while (i < stack_a->size)
	{
		if (stack_a->data[i] < stack_a->data[0])
			rank++;
		i++;
	}
	i = 0;
	while (i < stack_b->size)
	{
		if (stack_b->data[i] < stack_a->data[0])
			rank++;
		i++;
	}
	return (rank);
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

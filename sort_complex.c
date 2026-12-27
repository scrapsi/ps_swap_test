/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/26 00:36:32 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	bits_max(int biggest)
{
	int	i;

	i = 0;
	while ((biggest >> i) > 0)
		i++;
	return (i);
}

static int	get_rank(t_stack *stack_a, t_stack *stack_b)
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

int	sort_complex(t_stack *stack_a, t_stack *stack_b, t_count *count, int size)
{
	int bits_num;
	int i;
	int j;

	bits_num = bits_max(size - 1);
	i = 0;
	while (i < bits_num)
	{
		j = 0;
		while (j < size)
		{
			if (((get_rank(stack_a, stack_b) >> i) & 1) == 0)
				pb(stack_a, stack_b, count);
			else
				ra(stack_a, count);
			j++;
		}
		while (stack_b->size > 0)
			pa(stack_a, stack_b, count);
		i++;
	}
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/20 21:27:38 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_smallest(t_stack *stack_a)
{
	int	i;
	int	little;
	int	little_pos;

	i = 0;
	little = stack_a->data[i];
	little_pos = 0;
	while (i < stack_a->size)
	{
		if (stack_a->data[i] < little)
		{
			little = stack_a->data[i];
			little_pos = i;
		}
		i++;
	}
	return (little_pos);
}

int	sort_simple(t_stack *stack_a, t_stack *stack_b, t_count *count, int size)
{
	int	i;
	int	j;
	int	little_pos;

	j = 0;
	while (j < size)
	{
		little_pos = find_smallest(stack_a);
		if (little_pos > 1)
		{
			while (little_pos < stack_a->size)
			{
				rra(stack_a, count);
				little_pos++;
			}
		}
		pb(stack_a, stack_b, count);
		j++;
	}
	i = 0;
	while (i < size)
	{
		pa(stack_a, stack_b, count);
		i++;
	}
	return (0);
}

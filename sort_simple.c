/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/21 09:33:58 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_smallest_pos(t_stack *stack_a)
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

static void	bring_to_top(t_stack *stack_a, t_count *count, int pos)
{
	if (pos == 1)
		sa(stack_a, count);
	else if (pos <= stack_a->size / 2)
	{
		while (pos-- > 0)
			ra(stack_a, count);
	}
	else
	{
		while (pos++ < stack_a->size)
			rra(stack_a, count);
	}
}

int	sort_simple(t_stack *stack_a, t_stack *stack_b, t_count *count, int size)
{
	int	i;
	int	j;

	j = 0;
	while (j < size - 1)
	{
		bring_to_top(stack_a, count, find_smallest_pos(stack_a));
		pb(stack_a, stack_b, count);
		j++;
	}
	i = 0;
	while (i < size - 1)
	{
		pa(stack_a, stack_b, count);
		i++;
	}
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 22:34:45 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int biggest)
{
	int	i;

	i = 0;
	while ((biggest >> i) > 0)
		i++;
	return (i);
}

void	sort_complex(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	size;
	int	bits_num;
	int	i;
	int	j;

	size = stack_a->size;
	bits_num = count_bits(size - 1);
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

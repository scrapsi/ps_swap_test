/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 14:37:16 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 19:51:23 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_small(t_stack *stack_a, t_count *count)
{
	int	*data;

	data = stack_a->data;
	if (stack_a->size == 3)
	{
		if (data[0] > data[1] && data[0] > data[2])
			ra(stack_a, count);
		else if (data[1] > data[0] && data[1] > data[2])
			rra(stack_a, count);
	}
	if (stack_a->size > 1 && data[0] > data[1])
		sa(stack_a, count);
}

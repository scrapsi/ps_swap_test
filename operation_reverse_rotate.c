/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_reverse_rotate.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:54:24 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/27 14:33:45 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate(t_stack *stack)
{
	int	last;
	int	i;

	if (!stack || stack->size < 2)
		return (1);
	last = stack->data[stack->size - 1];
	i = stack->size - 1;
	while (i > 0)
	{
		stack->data[i] = stack->data[i - 1];
		i--;
	}
	stack->data[0] = last;
	return (0);
}

int	rra(t_stack *stack_a, t_count *count)
{
	if (!count || reverse_rotate(stack_a))
		return (1);
	count->rra++;
	if (ps_putstr_fd("rra\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

int	rrb(t_stack *stack_b, t_count *count)
{
	if (!count || reverse_rotate(stack_b))
		return (1);
	count->rrb++;
	if (ps_putstr_fd("rrb\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

int	rrr(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	failed_a;
	int	failed_b;

	if (!count)
		return (1);
	failed_a = reverse_rotate(stack_a);
	failed_b = reverse_rotate(stack_b);
	if (failed_a && failed_b)
		return (1);
	count->rrr++;
	if (ps_putstr_fd("rrr\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

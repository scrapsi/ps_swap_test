/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:14:02 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/27 18:15:06 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack *stack)
{
	int	first;
	int	i;

	if (!stack || stack->size < 2)
		return (1);
	first = stack->data[0];
	i = 0;
	while (i < stack->size - 1)
	{
		stack->data[i] = stack->data[i + 1];
		i++;
	}
	stack->data[stack->size - 1] = first;
	return (0);
}

int	ra(t_stack *stack_a, t_count *count)
{
	if (!count || rotate(stack_a))
		return (1);
	count->ra++;
	if (ps_putstr_fd("ra\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

int	rb(t_stack *stack_b, t_count *count)
{
	if (!count || rotate(stack_b))
		return (1);
	count->rb++;
	if (ps_putstr_fd("rb\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

int	rr(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	failed_a;
	int	failed_b;

	if (!count)
		return (1);
	failed_a = rotate(stack_a);
	failed_b = rotate(stack_b);
	if (failed_a && failed_b)
		return (1);
	count->rr++;
	if (ps_putstr_fd("rr\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

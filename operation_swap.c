/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_swap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:05:16 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/27 14:33:46 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack *stack)
{
	int	temp;

	if (!stack || stack->size < 2)
		return (1);
	temp = stack->data[0];
	stack->data[0] = stack->data[1];
	stack->data[1] = temp;
	return (0);
}

int	sa(t_stack *stack_a, t_count *count)
{
	if (!count || swap(stack_a))
		return (1);
	count->sa++;
	if (ps_putstr_fd("sa\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

int	sb(t_stack *stack_b, t_count *count)
{
	if (!count || swap(stack_b))
		return (1);
	count->sb++;
	if (ps_putstr_fd("sb\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

int	ss(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	failed_a;
	int	failed_b;

	if (!count)
		return (1);
	failed_a = swap(stack_a);
	failed_b = swap(stack_b);
	if (failed_a && failed_b)
		return (1);
	count->ss++;
	if (ps_putstr_fd("ss\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

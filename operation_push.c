/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:07:05 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/27 19:00:38 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack *dst, t_stack *src)
{
	int	i;

	i = dst->size;
	while (i > 0)
	{
		dst->data[i] = dst->data[i - 1];
		i--;
	}
	dst->data[0] = src->data[0];
	dst->size++;
	i = 0;
	while (i < src->size - 1)
	{
		src->data[i] = src->data[i + 1];
		i++;
	}
	src->size--;
}

int	pa(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (!stack_a || !stack_b || !count || stack_b->size == 0)
		return (1);
	push(stack_a, stack_b);
	count->pa++;
	if (ps_putstr_fd("pa\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

int	pb(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (!stack_a || !stack_b || !count || stack_a->size == 0)
		return (1);
	push(stack_b, stack_a);
	count->pb++;
	if (ps_putstr_fd("pb\n", 1) == -1)
	{
		count->write_error = 1;
		return (-1);
	}
	return (0);
}

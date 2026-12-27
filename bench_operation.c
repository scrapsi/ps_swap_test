/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_operation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:30:07 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 22:34:44 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	put_op(char *label, long value)
{
	if (ps_putstr_fd(label, 2) == -1 || ps_putnbr_fd(value, 2) == -1)
		return (-1);
	return (0);
}

static int	display_swap_push_line(t_count *count)
{
	if (put_op("[bench] sa: ", count->sa) == -1
		|| put_op(" sb: ", count->sb) == -1
		|| put_op(" ss: ", count->ss) == -1
		|| put_op(" pa: ", count->pa) == -1
		|| put_op(" pb: ", count->pb) == -1
		|| ps_putstr_fd("\n", 2) == -1)
		return (-1);
	return (0);
}

static int	display_rotate_reverse_line(t_count *count)
{
	if (put_op("[bench] ra: ", count->ra) == -1
		|| put_op(" rb: ", count->rb) == -1
		|| put_op(" rr: ", count->rr) == -1
		|| put_op(" rra: ", count->rra) == -1
		|| put_op(" rrb: ", count->rrb) == -1
		|| put_op(" rrr: ", count->rrr) == -1
		|| ps_putstr_fd("\n", 2) == -1)
		return (-1);
	return (0);
}

int	display_all_methods(t_count *count)
{
	if (!count)
		return (-1);
	if (display_swap_push_line(count) == -1
		|| display_rotate_reverse_line(count) == -1)
		return (-1);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_display.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:31:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 22:34:43 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	display_disorder(long disorder)
{
	if (ps_putstr_fd("[bench] disorder: ", 2) == -1
		|| ps_putnbr_fd(disorder / 100, 2) == -1
		|| ps_putchar_fd('.', 2) == -1)
		return (-1);
	if (disorder % 100 < 10 && ps_putchar_fd('0', 2) == -1)
		return (-1);
	if (ps_putnbr_fd(disorder % 100, 2) == -1 || ps_putstr_fd("%\n", 2) == -1)
		return (-1);
	return (0);
}

static char	*complexity(int strategy)
{
	if (strategy == SIMPLE)
		return ("O(n²)");
	if (strategy == MEDIUM)
		return ("O(n√n)");
	return ("O(n log n)");
}

static int	display_strategy(int strategy, long disorder)
{
	char	*name;

	if (strategy == SIMPLE)
		name = "Simple";
	else if (strategy == MEDIUM)
		name = "Medium";
	else if (strategy == COMPLEX)
		name = "Complex";
	else
	{
		name = "Adaptive";
		strategy = choose_strategy(disorder / 100);
	}
	if (ps_putstr_fd("[bench] strategy: ", 2) == -1
		|| ps_putstr_fd(name, 2) == -1
		|| ps_putstr_fd(" / ", 2) == -1
		|| ps_putstr_fd(complexity(strategy),
			2) == -1 || ps_putstr_fd("\n", 2) == -1)
		return (-1);
	return (0);
}

static int	display_total(t_count *count)
{
	long	total;

	if (!count)
		return (-1);
	total = count->sa + count->sb + count->ss + count->pa + count->pb
		+ count->ra + count->rb + count->rr + count->rra + count->rrb
		+ count->rrr;
	if (ps_putstr_fd("[bench] total_ops: ", 2) == -1 || ps_putnbr_fd(total,
			2) == -1 || ps_putstr_fd("\n", 2) == -1)
		return (-1);
	return (0);
}

void	display_bench(t_count *count, char **av, long disorder)
{
	if (display_disorder(disorder) == -1
		|| display_strategy(get_strategy(av), disorder) == -1
		|| display_total(count) == -1
		|| display_all_methods(count) == -1)
		count->write_error = 1;
}

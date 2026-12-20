/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:17:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 18:06:10 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_flag(char *arg)
{
	if (arg[0] == '-' && arg[1] == '-')
		return (1);
	return (0);
}

static int	strategy_id(char *arg)
{
	char	*strategies[4];
	int		i;

	strategies[0] = "--adaptive";
	strategies[1] = "--simple";
	strategies[2] = "--medium";
	strategies[3] = "--complex";
	i = 0;
	while (i < 4)
	{
		if (ps_strcmp(strategies[i], arg) == 0)
			return (i + 2);
		i++;
	}
	return (1);
}

int	parse_flags(char **av)
{
	int	pos;
	int	bench_seen;
	int	strategy_seen;

	pos = 1;
	bench_seen = 0;
	strategy_seen = 0;
	while (av[pos] && is_flag(av[pos]))
	{
		if (ps_strcmp(av[pos], "--bench") == 0)
		{
			if (bench_seen)
				return (-1);
			bench_seen = 1;
		}
		else
		{
			if (strategy_id(av[pos]) == 1 || strategy_seen)
				return (-1);
			strategy_seen = 1;
		}
		pos++;
	}
	return (pos);
}

int	has_bench(char **av)
{
	int	i;

	i = 1;
	while (av[i] && is_flag(av[i]))
	{
		if (ps_strcmp(av[i], "--bench") == 0)
			return (0);
		i++;
	}
	return (1);
}

int	get_strategy(char **av)
{
	int	i;
	int	strategy;

	i = 1;
	while (av[i] && is_flag(av[i]))
	{
		strategy = strategy_id(av[i]);
		if (strategy != 1)
			return (strategy);
		i++;
	}
	return (2);
}

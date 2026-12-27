/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:17:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 18:17:39 by baantoin         ###   ########.fr       */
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
			return (i + ADAPTIVE);
		i++;
	}
	return (NO_STRATEGY);
}

/* Checks the flags and returns the position of the first number (-1 = error) */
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
			if (strategy_id(av[pos]) == NO_STRATEGY || strategy_seen)
				return (-1);
			strategy_seen = 1;
		}
		pos++;
	}
	return (pos);
}

/* Returns 1 if --bench was given, 0 if not */
int	has_bench(char **av)
{
	int	i;

	i = 1;
	while (av[i] && is_flag(av[i]))
	{
		if (ps_strcmp(av[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}

/* Returns the strategy asked by the user, ADAPTIVE if there is none */
int	get_strategy(char **av)
{
	int	i;
	int	strategy;

	i = 1;
	while (av[i] && is_flag(av[i]))
	{
		strategy = strategy_id(av[i]);
		if (strategy != NO_STRATEGY)
			return (strategy);
		i++;
	}
	return (ADAPTIVE);
}

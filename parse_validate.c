/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:07:28 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 22:34:42 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ps_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	is_invalid(char *str)
{
	if (!is_number(str))
		return (1);
	if (ps_atoi(str) == 2147483648)
		return (1);
	return (0);
}

static int	check_numbers(char **nums)
{
	int	i;
	int	j;

	i = 0;
	while (nums[i])
	{
		if (is_invalid(nums[i]))
			return (1);
		j = i + 1;
		while (nums[j])
		{
			if (ps_atoi(nums[i]) == ps_atoi(nums[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	validate_input(int ac, char **av)
{
	int		pos;
	int		status;
	char	**nums;

	if (ac == 1)
		return (1);
	pos = parse_flags(av);
	if (pos == -1)
		return (1);
	if (!av[pos])
		return (1);
	nums = get_numbers(pos, av);
	if (!nums)
		return (1);
	status = check_numbers(nums);
	free_tab(nums);
	return (status);
}

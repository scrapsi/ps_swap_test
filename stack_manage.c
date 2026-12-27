/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_manage.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:03:43 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/27 14:28:37 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*init_stack_a(int size, char **nums)
{
	t_stack	*stack_a;
	int		i;

	if (!nums || size <= 0)
		return (NULL);
	stack_a = malloc(sizeof(t_stack));
	if (!stack_a)
		return (NULL);
	stack_a->size = size;
	stack_a->data = malloc(sizeof(int) * size);
	if (!stack_a->data)
	{
		free(stack_a);
		return (NULL);
	}
	i = 0;
	while (i < size)
	{
		stack_a->data[i] = ps_atoi(nums[i]);
		i++;
	}
	return (stack_a);
}

t_stack	*init_stack_b(int size)
{
	t_stack	*stack_b;

	stack_b = malloc(sizeof(t_stack));
	if (!stack_b)
		return (NULL);
	stack_b->size = 0;
	stack_b->data = malloc(sizeof(int) * size);
	if (!stack_b->data)
	{
		free(stack_b);
		return (NULL);
	}
	return (stack_b);
}

void	free_stack(t_stack *stack)
{
	if (!stack)
		return ;
	free(stack->data);
	free(stack);
}

t_stack	*build_stack_a(char **av)
{
	char	**nums;
	t_stack	*stack_a;

	nums = get_numbers(parse_flags(av), av);
	if (!nums)
		return (NULL);
	stack_a = init_stack_a(count_numbers(parse_flags(av), av), nums);
	free_tab(nums);
	return (stack_a);
}

int	free_stacks(t_stack *stack_a, t_stack *stack_b, int status)
{
	free_stack(stack_a);
	free_stack(stack_b);
	return (status);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 22:34:42 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	init_stacks(t_stack **stack_a, t_stack **stack_b, char **av)
{
	*stack_a = build_stack_a(av);
	if (!*stack_a)
		return (1);
	*stack_b = init_stack_b((*stack_a)->size);
	if (!*stack_b)
	{
		free_stack(*stack_a);
		return (1);
	}
	return (0);
}

static void	run_sort(t_stack *stack_a, t_stack *stack_b, t_count *count,
		int strategy)
{
	if (stack_a->size <= 3)
		sort_small(stack_a, count);
	else if (strategy == SIMPLE)
		sort_simple(stack_a, stack_b, count);
	else if (strategy == MEDIUM)
		sort_medium(stack_a, stack_b, count);
	else if (strategy == COMPLEX)
		sort_complex(stack_a, stack_b, count);
}

/* Check input, fill A, measure disorder, choose, sort, bench, free */
int	push_swap(int ac, char **av)
{
	int		strategy;
	long	disorder;
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_count	count;

	if (validate_input(ac, av) == 1)
		return (error());
	if (init_stacks(&stack_a, &stack_b, av) == 1)
		return (error());
	ps_memset(&count, 0, sizeof(count));
	disorder = calcul_disorder(stack_a->data, stack_a->size);
	strategy = get_strategy(av);
	if (strategy == ADAPTIVE)
		strategy = choose_strategy(disorder / 100);
	if (!is_sorted(stack_a))
		run_sort(stack_a, stack_b, &count, strategy);
	if (has_bench(av))
		display_bench(&count, av, disorder);
	return (free_stacks(stack_a, stack_b, count.write_error));
}

int	main(int ac, char **av)
{
	if (ac < 2)
		return (0);
	return (push_swap(ac, av));
}

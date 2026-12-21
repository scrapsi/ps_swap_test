/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/21 09:33:56 by baantoin         ###   ########.fr       */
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

int	push_swap(int ac, char **av)
{
	int		flag;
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
	flag = adaptative_sort(disorder / 100);
	get_packets(stack_a, stack_b, &count, stack_a->size);
	return(0);
	if (flag == 3 || get_strategy(av) == 3)
		sort_simple(stack_a, stack_b, &count, stack_a->size);
	// else if (flag == 4 || get_strategy(av) == 4)
	//	sort_medium(stack_a, stack_b, &count, stack_a->size);
	// else if (flag == 5 || get_strategy(av) == 5)
	//	sort_complex(stack_a, stack_b, &count, stack_a->size);
	if (has_bench(av) == 0)
		display_bench(&count, av, disorder);
	return (free_stacks(stack_a, stack_b, 0));
}

int	main(int ac, char **av)
{
	if (ac < 2)
		return (0);
	return (push_swap(ac, av));
}

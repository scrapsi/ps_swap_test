/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/27 18:30:20 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	print_stack(t_stack *stack_a, t_stack *stack_b)
{
	int	i;

	i = 0;
	while (i < (int)stack_a->size || i < (int)stack_b->size)
	{
		if (i < (int)stack_a->size)
			printf("stack_a = %3d", stack_a->data[i]);
		else
			printf("stack_a = %3s", "");
		if (i < (int)stack_b->size)
			printf(" | stack_b = %3d\n", stack_b->data[i]);
		else
			printf(" | stack_b = %3s\n", "");
		i++;
	}
}

static int	get_bucket_pos(t_stack *stack_a, t_stack *stack_b, int bucket_count)
{
	int	rank;
	int	i;

	rank = 0;
	i = 0;
	while (i < stack_a->size)
	{
		if (stack_a->data[i] < stack_a->data[0])
			rank++;
		i++;
	}
	i = 0;
	while (i < stack_b->size)
	{
		if (stack_b->data[i] < stack_a->data[0])
			rank++;
		i++;
	}
	return (rank / bucket_count);
}

int	get_bucket_size(int bucket_count, int size)
{
	int	bucket_size;

	bucket_size = size / bucket_count;
	if (bucket_count * bucket_size < size)
		bucket_size++;
	return (bucket_size);
}

int	get_bucket_count(int size)
{
	int	bucket_count;

	bucket_count = calcul_sqrt(size);
	if (bucket_count * bucket_count < size)
		bucket_count++;
	return (bucket_count);
}

void	sort_medium(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	size;
	int i;
	int j;
	int k;
	int ra_count;
	int bucket_count;
	int bucket_size;

	size = stack_a->size;
	bucket_count = get_bucket_count(size);
	bucket_size = get_bucket_size(bucket_count, size);
	printf("bucket_count: %d\n", bucket_count);
	printf("bucket_size: %d\n", bucket_size);
	i = 0;
	while (i < bucket_count)
	{
		j = 0;
		ra_count = 0;
        printf("stack 1\n");
		print_stack(stack_a, stack_b);
		while (j < size - i * bucket_size)
		{
			if ((get_bucket_pos(stack_a, stack_b, bucket_count) == i))
				pb(stack_a, stack_b, count);
			else
			{
				ra(stack_a, count);
				ra_count++;
			}
			j++;
		}
        k = 0;
		while (k < ra_count)
		{
			rra(stack_a, count);
			k++;
		}
        printf("stack 2\n");
		print_stack(stack_a, stack_b);
		printf("\n");
		k = 0;
		while (k < stack_b->size)
		{
			push_smallest_first(stack_b, stack_a, count);
			k++;
		}
        printf("stack 3\n");
		print_stack(stack_a, stack_b);
		printf("\n");
        k = 0;
		while (k < bucket_count)
		{
			ra(stack_a, count);
			k++;
		}
		i++;
	}
    printf("final \n");
    print_stack(stack_a, stack_b);
}
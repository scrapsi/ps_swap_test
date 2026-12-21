/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/21 09:22:17 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <unistd.h>

static int	find_smallest(t_stack *stack_a)
{
	int	i;
	int	little;

	i = 0;
	little = stack_a->data[i];
	while (i < stack_a->size)
	{
		if (stack_a->data[i] < little)
			little = stack_a->data[i];
		i++;
	}
	return (little);
}

static int	find_max(t_stack *stack_a)
{
	int	i;
	int	max;

	i = 0;
	max = stack_a->data[i];
	while (i < stack_a->size)
	{
		if (stack_a->data[i] > max)
			max = stack_a->data[i];
		i++;
	}
	return (max);
}

int	**get_packets(t_stack *stack_a, t_stack *stack_b, t_count *count, int size)
{
	t_stack	**packets;
	int	*packets_pos;
	int	bucket_count;
	long	bucket_size;
	int	bucket_pos;
	int	max;
	int	min;
	int	i;
	int	j;

	i = 0;
	j = 0;
	max = find_max(stack_a);
	min = find_smallest(stack_a);
	printf("min = %d\n", min);
	printf("max = %d\n", max);
	bucket_count = calcul_sqrt(size);
	if (bucket_count * bucket_count < size)
		bucket_count++;
	printf("bucket_count %d\n", bucket_count);
	if (!bucket_count)
		return (NULL);
	bucket_size = ((long)max - min) / bucket_count + 1;
	printf("bucket_size %ld\n", bucket_size);
	packets_pos = malloc(sizeof(int) * bucket_count);
	if (!packets_pos)
		return (NULL);
	ps_memset(packets_pos, 0, bucket_count * sizeof(int));
	packets = malloc(sizeof(t_stack *) * bucket_count);
	if (!packets)
		return (NULL);
	while (i < bucket_count)
	{
		packets[i] = malloc(sizeof(t_stack));
		packets[i]->data = malloc(sizeof(int) * stack_a->size);
		packets[i]->size = 0;
		i++;
	}
	i = 0;
	while (i < stack_a->size)
	{
		bucket_pos = ((long)stack_a->data[i] - min) / bucket_size;
		//printf("i %d\n", i);
		//printf("bucket_pos %d\n", bucket_pos);
		//printf("packets_pos[bucket_pos] %d\n", packets_pos[bucket_pos]);
		packets[bucket_pos]->data[packets_pos[bucket_pos]] = stack_a->data[i];
		packets_pos[bucket_pos]++;
		packets[bucket_pos]->size = packets_pos[bucket_pos];
		i++;
	}
	bucket_pos = 0;
	while (bucket_pos < bucket_count)
	{
		j = 0;
		//printf("bucket %d [%d-%d[: ", bucket_pos, min + bucket_pos
		//	* bucket_size, min + (bucket_pos + 1) * bucket_size);
		sort_simple(packets[bucket_pos], stack_b, count, packets_pos[bucket_pos]);
		while (j < packets_pos[bucket_pos])
		{
			printf("%d ", packets[bucket_pos]->data[j]);
			j++;
		}
		bucket_pos++;
		printf("\n");
	}
	return (NULL);
}

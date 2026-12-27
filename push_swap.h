/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:14:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/23 20:34:22 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>

typedef struct s_stack
{
	int		*data;
	int		size;
}			t_stack;

typedef struct s_operation
{
	long	sa;
	long	sb;
	long	ss;
	long	pa;
	long	pb;
	long	ra;
	long	rb;
	long	rr;
	long	rra;
	long	rrb;
	long	rrr;
}			t_count;

int			push_swap(int ac, char **av);

int			parse_flags(char **av);
int			has_bench(char **av);
int			get_strategy(char **av);

int			count_numbers(int pos, char **av);
char		**get_numbers(int pos, char **av);

int			check_numbers(char **nums);
int			validate_input(int ac, char **av);

t_stack		*init_stack_a(int size, char **nums);
t_stack		*init_stack_b(int size);
void		free_stack(t_stack *stack);
t_stack		*build_stack_a(char **av);
int			free_stacks(t_stack *stack_a, t_stack *stack_b, int status);

int			sa(t_stack *stack_a, t_count *count);
int			sb(t_stack *stack_b, t_count *count);
int			ss(t_stack *stack_a, t_stack *stack_b, t_count *count);

int			pa(t_stack *stack_a, t_stack *stack_b, t_count *count);
int			pb(t_stack *stack_a, t_stack *stack_b, t_count *count);

int			ra(t_stack *stack_a, t_count *count);
int			rb(t_stack *stack_b, t_count *count);
int			rr(t_stack *stack_a, t_stack *stack_b, t_count *count);

int			rra(t_stack *stack_a, t_count *count);
int			rrb(t_stack *stack_b, t_count *count);
int			rrr(t_stack *stack_a, t_stack *stack_b, t_count *count);

long		calcul_disorder(int *values, int size);
int			adaptative_sort(int disorder);

int			is_sorted(t_stack *stack);
int			get_rank(t_stack *stack_a, t_stack *stack_b);
int			calcul_sqrt(int nb);

void		sort_small(t_stack *stack_a, t_count *count);
void		sort_simple(t_stack *stack_a, t_stack *stack_b, t_count *count,
				int size);
void		sort_medium(t_stack *stack_a, t_stack *stack_b, t_count *count,
				int size);
void		sort_complex(t_stack *stack_a, t_stack *stack_b, t_count *count,
				int size);

void		display_bench(t_count *count, char **av, long disorder);

int			display_all_methods(t_count *count);

int			ps_isdigit(int c);
long		ps_atoi(const char *str);
int			ps_strcmp(const char *s1, const char *s2);
int			ps_strlen(const char *s);
void		*ps_memset(void *s, int c, size_t n);

int			ps_putchar_fd(char c, int fd);
int			ps_putstr_fd(char *str, int fd);
int			ps_putnbr_fd(long n, int fd);

int			error(void);
void		free_tab(char **tab);

int			ps_count_words(const char *str, char c);
char		**ps_split(char const *str, char c);

void		sort_to_stack(t_stack *stack_a, t_stack *stack_b, t_count *count,
				int size);

#endif

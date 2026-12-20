/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:36:33 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 19:36:33 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	ps_putchar_fd(char c, int fd)
{
	if (write(fd, &c, 1) != 1)
		return (-1);
	return (0);
}

int	ps_putstr_fd(char *str, int fd)
{
	int	len;

	if (!str)
		return (0);
	len = ps_strlen(str);
	if (write(fd, str, len) != (ssize_t)len)
		return (-1);
	return (0);
}

int	ps_putnbr_fd(long n, int fd)
{
	if (n < 0)
	{
		if (ps_putchar_fd('-', fd) == -1)
			return (-1);
		n = -n;
	}
	if (n > 9 && ps_putnbr_fd(n / 10, fd) == -1)
		return (-1);
	return (ps_putchar_fd(n % 10 + '0', fd));
}

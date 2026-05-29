/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_int.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:56:18 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/27 12:17:58 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr_fd_count(int n,
	int fd, unsigned int *count)
{
	char	digit;
	long	nb;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb *= -1;
		(*count)++;
	}
	if (nb >= 10)
		ft_putnbr_fd_count((nb / 10), fd, count);
	digit = (nb % 10) + '0';
	write(fd, &digit, 1);
	(*count)++;
}

void	handle_int(va_list args, unsigned int *count)
{
	int	ai;

	ai = va_arg(args, int);
	ft_putnbr_fd_count(ai, 1, count);
	count++;
}

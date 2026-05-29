/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_void_pointer.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:58:20 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/27 11:36:16 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr_pointer_count(void *n, int fd,
	char *base, unsigned int *count)
{
	char			digit;
	unsigned long	base_len;
	unsigned long	nb;

	if (n == 0)
	{
		ft_putstr_fd_count("(nil)", fd, count);
		return ;
	}
	nb = (unsigned long)n;
	base_len = ft_strlen(base);
	ft_putstr_fd_count("0x", fd, count);
	if (nb >= base_len)
		ft_putnbr_fd_base_count((nb / base_len), fd, base, count);
	digit = base[nb % base_len];
	write(fd, &digit, 1);
	(*count)++;
}

void	handle_void_pointer(va_list args, unsigned int *count)
{
	void	*avp;

	avp = va_arg(args, void *);
	ft_putnbr_pointer_count(avp, 1, "0123456789abcdef", count);
	count++;
}

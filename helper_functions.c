/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 10:58:10 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/27 12:26:26 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

void	ft_putchar_fd(char c, int fd, unsigned int *count)
{
	write(fd, &c, 1);
	(*count)++;
}

void	ft_putstr_fd_count(char *s, int fd, unsigned int *count)
{
	char	*start;

	if (!s)
		s = "(null)";
	start = s;
	while (*s)
	{
		s++;
		(*count)++;
	}
	write(fd, start, (s - start));
}

void	ft_putnbr_fd_base_count(unsigned long nb,
	int fd, char *base, unsigned int *count)
{
	char				digit;
	unsigned long		base_len;

	base_len = ft_strlen(base);
	if (nb >= base_len)
		ft_putnbr_fd_base_count((nb / base_len), fd, base, count);
	digit = base[nb % base_len];
	write(fd, &digit, 1);
	(*count)++;
}

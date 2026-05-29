/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_hex_uppercase.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:57:44 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/26 14:16:26 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	handle_hex_uppercase(va_list args, unsigned int *count)
{
	unsigned int	auh;

	auh = va_arg(args, unsigned int);
	ft_putnbr_fd_base_count(auh, 1, "0123456789ABCDEF", count);
	count++;
}

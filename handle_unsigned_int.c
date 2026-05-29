/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_unsigned_int.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:56:58 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/26 14:16:35 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	handle_unsigned_int(va_list args, unsigned int *count)
{
	unsigned int	aui;

	aui = va_arg(args, unsigned int);
	ft_putnbr_fd_base_count(aui, 1, "0123456789", count);
	count++;
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_hex_lowercase.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:57:26 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/26 14:16:24 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	handle_hex_lowercase(va_list args, unsigned int *count)
{
	unsigned int	alh;

	alh = va_arg(args, unsigned int);
	ft_putnbr_fd_base_count(alh, 1, "0123456789abcdef", count);
	count++;
}

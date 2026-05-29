/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_char.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:46:43 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/26 14:16:22 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	handle_char(va_list args, unsigned int *count)
{
	char	ac;

	ac = (char)va_arg(args, int);
	ft_putchar_fd(ac, 1, count);
}

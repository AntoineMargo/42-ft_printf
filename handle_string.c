/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_string.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:55:51 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/27 12:00:46 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	handle_string(va_list args, unsigned int *count)
{
	char	*as;

	as = (char *)va_arg(args, char *);
	ft_putstr_fd_count(as, 1, count);
}

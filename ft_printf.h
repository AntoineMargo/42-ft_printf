/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:48:06 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/27 12:01:04 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_strlen(const char *str);
void	ft_putchar_fd(char c, int fd, unsigned int *count);
void	ft_putstr_fd_count(char *s, int fd, unsigned int *count);
void	ft_putnbr_fd_base_count(unsigned long nb, int fd,
			char *base, unsigned int *count);
void	handle_char(va_list args, unsigned int *count);
void	handle_string(va_list args, unsigned int *count);
void	handle_int(va_list args, unsigned int *count);
void	handle_unsigned_int(va_list args, unsigned int *count);
void	handle_hex_lowercase(va_list args, unsigned int *count);
void	handle_hex_uppercase(va_list args, unsigned int *count);
void	handle_void_pointer(va_list args, unsigned int *count);
int		ft_printf(const char *input, ...);

#endif
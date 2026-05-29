/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amargolo <amargolo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 10:58:10 by amargolo          #+#    #+#             */
/*   Updated: 2024/11/27 12:41:06 by amargolo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	type_fork(char c, va_list args, unsigned int *count)
{
	if (c == 'c')
		handle_char(args, count);
	else if (c == 's')
		handle_string(args, count);
	else if (c == 'i' || c == 'd')
		handle_int(args, count);
	else if (c == 'u')
		handle_unsigned_int(args, count);
	else if (c == 'p')
		handle_void_pointer(args, count);
	else if (c == 'x')
		handle_hex_lowercase(args, count);
	else if (c == 'X')
		handle_hex_uppercase(args, count);
	else
		return ;
}

int	ft_printf(const char *input, ...)
{
	va_list			args;
	size_t			i;
	unsigned int	count;

	va_start(args, input);
	i = 0;
	count = 0;
	while (input[i])
	{
		if (input[i] == '%')
		{
			if (input[i + 1] == '%')
				ft_putchar_fd(input[++i], 1, &count);
			else if (input[i + 1] == '\0')
				break ;
			else
				type_fork(input[++i], args, &count);
		}
		else
			ft_putchar_fd(input[i], 1, &count);
		i++;
	}
	va_end(args);
	return (count);
}
// #include <stdio.h>

// int main(void)
// {
// 	printf("Regular: Hello %c%c%c%c%c\n", 'w', 'o', 'r', 'l', 'd', '!');
// 	ft_printf("Custom:  Hello %c%c%c%c%c\n", 'w', 'o', 'r', 'l', 'd', '!');

// 	printf("Regular: Hello %s!\n", "world");
// 	ft_printf("Custom:  Hello %s!\n", "world");

// 	printf("Regular: %i cats in my apartment.\n", 123456);
// 	ft_printf("Custom:  %i cats in my apartment.\n", 123456);

// 	printf("Regular: %d cats in my apartment.\n", 2147483647);
// 	ft_printf("Custom:  %d cats in my apartment.\n", 2147483647);

// 	printf("Regular: %i cats in my apartment.\n", -2147483648);
// 	ft_printf("Custom:  %i cats in my apartment.\n", -2147483648);

// 	printf("Regular: %u cats in my apartment.\n", 3000000000);
// 	ft_printf("Custom:  %u cats in my apartment.\n", 3000000000);

// 	printf("Regular: %x cats in my apartment.\n", 3000000000);
// 	ft_printf("Custom:  %x cats in my apartment.\n", 3000000000);

// 	printf("Regular: %X cats in my apartment.\n", 3000000000);
// 	ft_printf("Custom:  %X cats in my apartment.\n", 3000000000);

// 	printf("Regular: %p cats in my apartment.\n", "qwerty");
// 	ft_printf("Custom:  %p cats in my apartment.\n", "qwerty");

// 	printf("Regular: %s\n", NULL);
// 	ft_printf("Custom:  %s\n", NULL);

// 	return (0);
// }

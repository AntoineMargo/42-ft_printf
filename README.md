# ft_printf

A simple implementation of a subset of the C `printf` function for learning purposes.

## Overview

This project implements a custom `ft_printf` function that prints formatted output to `stdout` and returns the number of characters written.

It is intended as a small exercise in using `va_list`, custom formatting logic, and low-level output functions.

## Supported format specifiers

- `%c` - print a single character
- `%s` - print a string
- `%d`, `%i` - print a signed decimal integer
- `%u` - print an unsigned decimal integer
- `%x` - print an unsigned integer in lowercase hexadecimal
- `%X` - print an unsigned integer in uppercase hexadecimal
- `%p` - print a pointer address in hexadecimal with `0x` prefix
- `%%` - print a literal percent sign

## Behaviour

- `ft_printf` writes output directly to file descriptor `1` (standard output).
- It returns the total number of characters written.
- `NULL` string pointers are handled by printing `(null)`.
- A `NULL` pointer passed to `%p` is printed as `(nil)`.

## Build

Use the Makefile to compile the project:

```sh
make
```

This creates the static library `libftprintf.a`.

```

## Usage

Include the header and call `ft_printf` like a regular formatted output function:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\n", "world", 42);
    return 0;
}
```

## Notes

- This implementation is a learning project and does not support advanced `printf` features.
- The focus is on parsing format specifiers and printing the most common data types using custom output helpers.

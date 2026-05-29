CC = gcc

CFLAGS = -Wall -Wextra -Werror

SRC = ft_printf.c \
      helper_functions.c \
      handle_void_pointer.c \
      handle_unsigned_int.c \
      handle_string.c \
      handle_int.c \
      handle_hex_uppercase.c \
      handle_hex_lowercase.c \
      handle_char.c

OBJ = $(SRC:.c=.o)

NAME = libftprintf.a

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $@ $(OBJ)

%.o: %.c printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
NAME = libftprintf.a

CC = cc

FLAGS = -Wall -Wextra -Werror

HEADER = ft_printf.h

SRCS = 	ft_printf.c \
		ft_putchar.c \
		ft_putnbr.c \
		ft_putstr.c \

OBJ_DIR = obj

OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME) : $(OBJS)
		ar rcs $(NAME) $(OBJS)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f -r $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

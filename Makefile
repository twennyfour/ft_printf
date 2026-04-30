NAME				:= libftprintf.a

SRC_DIR				:= src
INC_DIR				:= include
OBJ_DIR				:= build

CC					:= cc
CFLAGS				:= -Wall -Wextra -Werror -I$(INC_DIR)

SRCS				:= ft_printf.c					\
					   utils/char.c					\
					   utils/io.c					\
					   utils/memory.c				\
					   utils/numbers.c				\
					   utils/string.c				\
					   parser/parse_format.c		\
					   parser/parse_utils.c			\
					   printers/format_number.c		\
					   printers/format_padding.c	\
					   printers/print_c.c			\
					   printers/print_diu.c			\
					   printers/print_hex.c			\
					   printers/print_number.c		\
					   printers/print_percent.c		\
					   printers/print_s.c			\
					   dispatcher/dispatch.c

OBJS				:= $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

bonus: all

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -fr $(OBJ_DIR)

fclean: clean
	rm -fr $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re

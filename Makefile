NAME				:= libftprintf.a

SRC_DIR				:= src
INC_DIR				:= include
OBJ_DIR				:= build

CC					:= cc
CFLAGS				:= -Wall -Wextra -Werror -I$(INC_DIR)

SRCS				:= ft_printf.c						\
					   utils/char.c						\
					   utils/io.c						\
					   utils/memory.c					\
					   utils/numbers.c					\
					   utils/string.c					\
					   parser/parse_format_bonus.c		\
					   parser/parse_utils_bonus.c		\
					   printers/format_number_bonus.c	\
					   printers/format_padding_bonus.c	\
					   printers/print_c_bonus.c			\
					   printers/print_diu_bonus.c		\
					   printers/print_hex_bonus.c		\
					   printers/print_number_bonus.c	\
					   printers/print_percent_bonus.c	\
					   printers/print_s_bonus.c			\
					   dispatcher/dispatch_bonus.c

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

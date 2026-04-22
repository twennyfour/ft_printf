#============================#
#         VARIABLES          #
#============================#

NAME				= libftprintf.a

CC					= cc
CFLAGS				= -Wall -Wextra -Werror -I$(INCLUDE_DIR)

INCLUDE_DIR			= include

#============================#
#        DIRECTORIES         #
#============================#

UTILS_DIR			= utils
PARSER_DIR			= parser
PRINTERS_DIR		= printers
DISPATCHER_DIR		= dispatcher
OBJ_DIR				= obj

#============================#
#        SOURCE FILES        #
#============================#

SRCS				= ft_printf.c \
					  $(UTILS_DIR)/char.c \
					  $(UTILS_DIR)/io.c \
					  $(UTILS_DIR)/memory.c \
					  $(UTILS_DIR)/numbers.c \
					  $(UTILS_DIR)/string.c \
					  $(PARSER_DIR)/parse_format.c \
					  $(PARSER_DIR)/parse_utils.c \
					  $(PRINTERS_DIR)/format_number.c \
					  $(PRINTERS_DIR)/format_padding.c \
					  $(PRINTERS_DIR)/print_c.c \
					  $(PRINTERS_DIR)/print_diu.c \
					  $(PRINTERS_DIR)/print_hex.c \
					  $(PRINTERS_DIR)/print_number.c \
					  $(PRINTERS_DIR)/print_percent.c \
					  $(PRINTERS_DIR)/print_s.c \
					  $(DISPATCHER_DIR)/dispatch.c

OBJS				= $(SRCS:%.c=$(OBJ_DIR)/%.o)

#============================#
#           RULES            #
#============================#

all: $(NAME)

bonus: all

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(OBJ_DIR)/%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -fr $(OBJ_DIR)

fclean: clean
	rm -fr $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re

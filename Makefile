#============================#
#         VARIABLES          #
#============================#

NAME				= libftprintf.a

CC					= cc
CFLAGS				= -Wall -Wextra -Werror -I. -I$(INCLUDE_DIR) -I$(LIBFT_DIR)

INCLUDE_DIR			= include

#============================#
#        DIRECTORIES         #
#============================#

PARSER_DIR			= parser
DISPATCHER_DIR		= dispatcher
PRINTERS_DIR		= printers
UTILS_DIR			= utils
OBJ_DIR				= obj
LIBFT_DIR			= libft

#============================#
#        SOURCE FILES        #
#============================#

SRCS				= ft_printf.c \
					  $(wildcard $(PARSER_DIR)/*.c) \
					  $(wildcard $(UTILS_DIR)/*.c) \
					  $(wildcard $(DISPATCHER_DIR)/*.c) \
					  $(wildcard $(PRINTERS_DIR)/*.c) \

OBJS				= $(SRCS:%.c=$(OBJ_DIR)/%.o)

#============================#
#           LIBFT            #
#============================#

LIBFT				= $(LIBFT_DIR)/libft.a

#============================#
#           RULES            #
#============================#

all: $(NAME)

bonus: all

$(NAME): $(LIBFT) $(OBJS)
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJS)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(OBJ_DIR)/%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make -C $(LIBFT_DIR) clean
	rm -fr $(OBJ_DIR)

fclean: clean
	rm -fr $(NAME) $(LIBFT)

re: fclean all

.PHONY: all bonus clean fclean re

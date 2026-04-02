#============================#
#         VARIABLES          #
#============================#

NAME				= libftprintf.a

CC					= cc
CFLAGS				= -Wall -Wextra -Werror -I. -I$(INCLUDE_DIR)

INCLUDE_DIR			= include

#============================#
#        DIRECTORIES         #
#============================#

UTILS_DIR			= utils
PARSER_DIR			= parser
DISPATCHER_DIR		= dispatcher
PRINTERS_DIR		= printers
OBJ_DIR				= obj

#============================#
#        SOURCE FILES        #
#============================#

SRCS				= ft_printf.c \
					  $(wildcard $(UTILS_DIR)/*.c) \
					  $(wildcard $(PARSER_DIR)/*.c) \
					  $(wildcard $(DISPATCHER_DIR)/*.c) \
					  $(wildcard $(PRINTERS_DIR)/*.c)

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

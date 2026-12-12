NAME		=	push_swap

CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror
INCLUDES	=	-I./includes/ -I./libft/

LIBFT_DIR	=	libft
LIBFT		=	$(LIBFT_DIR)/libft.a

SRCS_DIR	=	srcs
SRCS		=	main.c \
				parse_args.c \
				parse_flags.c \
				stack.c \
				error.c \
				op_swap.c \
				op_push.c \
				op_rotate.c \
				op_rev_rotate.c \
				op_exec.c \
				stack_utils.c \
				disorder.c \
				sort_small.c \
				sort_simple.c \
				sort_complex.c \
				index.c \
				bench.c

SRCS_FULL	=	$(addprefix $(SRCS_DIR)/, $(SRCS))
OBJS		=	$(SRCS_FULL:.c=.o)

.PHONY: all clean fclean re

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) -L$(LIBFT_DIR) -lft

$(SRCS_DIR)/%.o: $(SRCS_DIR)/%.c includes/push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean
	rm push_swap
	rm libft/libft.a

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

NAME		=	push_swap
BONUS_NAME	=	checker

CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror
INCLUDES	=	-Iincludes -Ilibft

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
				bench.c

SRCS_FULL	=	$(addprefix $(SRCS_DIR)/, $(SRCS))
OBJS		=	$(SRCS_FULL:.c=.o)

BONUS_SRCS	=	checker.c \
				parse_args.c \
				stack.c \
				error.c \
				op_swap.c \
				op_push.c \
				op_rotate.c \
				op_rev_rotate.c \
				stack_utils.c

BONUS_SRCS_FULL	=	$(addprefix $(SRCS_DIR)/, $(BONUS_SRCS))
BONUS_OBJS	=	$(BONUS_SRCS_FULL:.c=.o)

.PHONY: all clean fclean re bonus

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) -L$(LIBFT_DIR) -lft

$(SRCS_DIR)/%.o: $(SRCS_DIR)/%.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

bonus: $(LIBFT) $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME) -L$(LIBFT_DIR) -lft

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

NAME := push_swap
BONUS_NAME := checker
CC := cc
RM := rm -f
FLAGS := -Wall -Wextra -Werror
SRCS := utils/operations.c utils/operations2.c utils/operations3.c \
        utils/utils.c utils/utils2.c utils/ft_split.c \
        utils/split_utils.c utils/utils3.c sort/small_stack.c \
        main.c sort/play_the_move.c sort/large_stack.c sort/large_stack_utils.c

OBJS := $(SRCS:.c=.o)

OBJS_LIB := utils/operations.o utils/operations2.o utils/operations3.o \
            utils/utils.o utils/utils2.o utils/ft_split.o \
            utils/split_utils.o utils/utils3.o sort/small_stack.o \
            sort/play_the_move.o sort/large_stack.o sort/large_stack_utils.o

BONUS_SRC := checker_bonus/checker.c checker_bonus/checker.utils.c

OBJS_BONUS := $(BONUS_SRC:.c=.o) 

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

checker_bonus/checker.o: checker_bonus/checker.c checker_bonus/checker.h
	$(CC) $(FLAGS) -c $< -o $@

bonus: $(OBJS_BONUS) $(OBJS_LIB)
	$(CC) $(FLAGS) $(OBJS_BONUS) $(OBJS_LIB) -o $(BONUS_NAME)


%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(OBJS_BONUS)

fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)

re: fclean all

NAME = push_swap
CHECKER = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

LINKEDLIST = Linked_List/lst_add_back.c \
             Linked_List/lst_last.c \
             Linked_List/lst_new.c \
             Linked_List/lst_before_last.c \
             Linked_List/lst_add_front.c \
             Linked_List/lst_clear.c \
             Linked_List/lst_min.c \
             Linked_List/lst_min_position.c \
             Linked_List/lst_size.c \
             Linked_List/lst_max.c \
             Linked_List/lst_max_position.c

OPERATIONS = Operations/rotate.c \
             Operations/reverse_rotate.c \
             Operations/push.c \
             Operations/swap.c

ALGORITHMS = Algorithms/simple.c \
             Algorithms/medium.c \
             Algorithms/complex.c

UTILS = utils/disorder.c \
        utils/square_root.c \
        utils/ft_putstr_fd.c \
        utils/ft_itoa.c \
        utils/ft_strdup.c

PARSING = Parsing/check_args.c \
          Parsing/check_double.c \
          Parsing/check_flags.c \
          Parsing/create_stack.c \
          Parsing/ft_atol.c \
          Parsing/ft_change_whitespaces.c \
          Parsing/ft_join.c \
          Parsing/ft_split.c \
          Parsing/parcing.c

FPRINTF = fprintf/conversions/ft_print_conversion.c \
          fprintf/conversions/ft_print_decimal.c \
          fprintf/conversions/ft_print_disorder.c \
          fprintf/conversions/ft_print_string.c \
          fprintf/core/ft_check_type.c \
          fprintf/core/ft_fprintf.c

PRINTF_CONVERSIONS_BONUS = Checker/fprintf/conversions/ft_print_conversion_bonus.c \
                           Checker/fprintf/conversions/ft_print_decimal_bonus.c \
                           Checker/fprintf/conversions/ft_print_disorder_bonus.c \
                           Checker/fprintf/conversions/ft_print_string_bonus.c

PRINTF_CORE_BONUS = Checker/fprintf/core/ft_check_type_bonus.c \
                    Checker/fprintf/core/ft_fprintf_bonus.c

GNL_BONUS = Checker/get_next_line/get_next_line_bonus.c \
            Checker/get_next_line/get_next_line_utils_bonus.c

LINKEDLIST_BONUS = Checker/Linked_List/lst_add_back_bonus.c \
                   Checker/Linked_List/lst_add_front_bonus.c \
                   Checker/Linked_List/lst_before_last_bonus.c \
                   Checker/Linked_List/lst_clear_bonus.c \
                   Checker/Linked_List/lst_last_bonus.c \
                   Checker/Linked_List/lst_new_bonus.c

OPERATIONS_BONUS = Checker/Operations/push_bonus.c \
                   Checker/Operations/reverse_rotate_bonus.c \
                   Checker/Operations/rotate_bonus.c \
                   Checker/Operations/swap_bonus.c

PARSING_BONUS = Checker/Parsing/check_args_bonus.c \
                Checker/Parsing/check_double_bonus.c \
                Checker/Parsing/create_stack_bonus.c \
                Checker/Parsing/ft_atol_bonus.c \
                Checker/Parsing/ft_change_whitespaces_bonus.c \
                Checker/Parsing/ft_join_bonus.c \
                Checker/Parsing/ft_split_bonus.c \
                Checker/Parsing/parcing_bonus.c

UTILS_BONUS = Checker/utils/disorder_bonus.c \
              Checker/utils/ft_itoa_bonus.c \
              Checker/utils/ft_putstr_fd_bonus.c \
              Checker/utils/ft_strdup_bonus.c \
              Checker/utils/ft_strncmp_bonus.c

SRC_BONUS = $(PRINTF_CONVERSIONS_BONUS) \
            $(PRINTF_CORE_BONUS) \
            $(GNL_BONUS) \
            $(LINKEDLIST_BONUS) \
            $(OPERATIONS_BONUS) \
            $(PARSING_BONUS) \
            $(UTILS_BONUS)

SRC = $(LINKEDLIST) \
      $(PARSING) \
      $(OPERATIONS) \
      $(ALGORITHMS) \
      $(UTILS) \
      $(FPRINTF)

OBJ = $(SRC:.c=.o)
OBJ_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) main.c push_swap.h
	$(CC) $(CFLAGS) $(OBJ) main.c -I. -o $(NAME)

bonus: $(CHECKER)

$(CHECKER): $(OBJ_BONUS) Checker/checker_bonus.c Checker/checker_bonus.h
	$(CC) $(CFLAGS) $(OBJ_BONUS) Checker/checker_bonus.c -IChecker -IChecker/get_next_line -o $(CHECKER)

%.o: %.c
	$(CC) $(CFLAGS) -I. -IChecker -IChecker/get_next_line -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME) $(CHECKER)

re: fclean all

.PHONY: all bonus clean fclean re

.SECONDARY: $(OBJ) $(OBJ_BONUS)
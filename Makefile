NAME	= libftprintf.a
CFLAGS = -Werror -Wall -Wextra -MMD -MP
C_FILE	= 	ft_printf.c \
			fonction_param.c \
			fonction_param2.c

		
O_FILE	= $(C_FILE:.c=.o)

ALL_D =  $(O_FILE:.o=.d)

all: $(NAME)

$(NAME): $(O_FILE)
	ar rcs $(NAME) $(O_FILE)

clean: 
	rm -rf $(O_FILE) $(ALL_D)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re 
-include $(ALL_D)
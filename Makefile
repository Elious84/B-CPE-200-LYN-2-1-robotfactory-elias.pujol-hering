##
## EPITECH PROJECT, 2023
## Makefile
## File description:
## Makefile
##

SRC_LIB	= lib/my/my_strlen.c \
		lib/my/my_strcpy.c \
		lib/my/my_strdup.c \
		lib/my/my_strcmp.c \
		lib/my/my_putchar.c \
		lib/my/my_putstr.c \
		lib/my/my_str_to_word_arg.c \
		lib/my/my_del_space_tab.c \
		lib/my/my_find_arg.c \
		lib/my/nbrstr.c \
		lib/my/my_strclean.c \
		lib/my/my_str_to_word_array.c \
		lib/my/my_strcmp_am.c \
		lib/my/magic.c \
		lib/my/my_put_nbr.c \
		lib/my/my_strcat.c \
		lib/my/print_arg.c \
		lib/my/my_str_to_word.c \
		lib/my/my_strstr.c \
		lib/my/mini_printf.c \
		lib/my/my_strncpy.c \
		lib/my/my_atoi.c \
		lib/my/cop_tab.c \
		lib/my/verify_arg.c \
		lib/my/my_str_to_word_arg2.c \
		lib/my/my_find_argv2.c \
		lib/my/good_nb_arg.c \
		lib/my/my_putstr_err.c \
		lib/my/my_strchr.c \
		lib/my/check_comment.c

SRC_MYLS	=	main.c \
				op.c

INC_DIR = ./include
CFLAGS = -Wall -I${INC_DIR}
OBJ_LIB = ${SRC_LIB:.c=.o}
OBJ_MYLS = ${SRC_MYLS:.c=.o}
C_VERSION = -std=c99

NAME = asm
NAME2 = libmy.a

all: $(NAME)

$(NAME) : $(OBJ_MYLS) $(NAME2)
	gcc $(SRC_MYLS) -o $(NAME) -L. -lmy -I./lib/my -g3

$(NAME2): $(OBJ_LIB)
	gcc -c $(SRC_LIB)
	ar rc $(NAME2) $(OBJ_LIB)

clean:
	rm -f ${OBJ_LIB} ${OBJ_MYLS} *.o

fclean:
	rm -f ${NAME} ${NAME2}

re: fclean $(NAME) clean

.PHONY : all clean fclean re

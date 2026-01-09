#
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC 	= 	lib/my_putstr.c \
		lib/my_putchar.c \
		lib/my_put_nbr.c \
		lib/my_strlen.c


CC 		=	epiclang -g3 -Wall -Wextra

BIN		= 	sort_words

all:
		$(CC) -o $(BIN) sort_words.c $(SRC)

clean:
		rm -f $(BIN)

fclean:		clean
		rm -f $(BIN)

re: 		fclean all

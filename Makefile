##
## EPITECH PROJECT, 2022
## my_defender
## File description:
## Makefile
##

EXEC	=	my_defender

PROG 	= 	$(wildcard src/*.c)

OBJ 	= 	$(PROG:.c=.o)

CFLAGS 	+=  -Wall -Wextra

CSFML_F = 	-lcsfml-graphics -lcsfml-system -lcsfml-window -lcsfml-audio

all: $(OBJ)
	gcc -o $(EXEC) $(PROG) $(CSFML_F) 

clean:
	rm -f *~
	rm -f $(OBJ)

fclean: clean
	rm -f $(EXEC)

re: fclean all

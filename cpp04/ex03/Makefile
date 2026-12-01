CC      = c++
CFLAGS  = -Wall -Wextra -Werror -std=c++98 -Iincludes

NAME    = materia

SRC_DIR = src

SRCS    = main.cpp \
		  src/AMateria.cpp \
		  src/Character.cpp \
		  src/Cure.cpp \
		  src/Ice.cpp \
		  src/ICharacter.cpp \
		  src/IMateriaSource.cpp \
		  src/MateriaSource.cpp \
		  src/MateriaHolder.cpp

OBJS    = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
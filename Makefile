NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f
AR = ar rcs
SRC = $(wildcard *.c)
OBJ    = $(SRC:.c=.o)



all : $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -o $@  -c $<

$(NAME) : $(OBJ)
	$(AR) $(NAME) $(OBJ)

# so:
# 	$(CC) -nostartfiles -fPIC $(CFLAGS) $(SRC)
# 	gcc -nostartfiles -shared -o libft.so $(OBJ)
	
clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re : fclean all


.PHONY : all clean fclean re

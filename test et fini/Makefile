CC = gcc
CFLAGS = -Wall -Wextra -Werror
FILES = ft_atoi.c ft_bzero ft_calloc ft_isalnum.c ft_isalpha ft_isacii ft_isdigit ft_isprint \
ft_itoa ft_memchr ft_memcmp ft_memcpy ft_memmove ft_memset ft_putchar_fd ft_putendl_fd ft_putnbr_fd \
ft_putstr_fd ft_split ft_strchr ft_strdup ft_striteri ft_strjoin ft_strlcat ft_strlcpy ft_strlen \
ft_strmapi ft_strncmp ft_strnstr ft_strchr ft_strtrim ft_substr ft_tolower ft_toupper

NAME = libtf.a

OFILES = $(FILES:.c=.o)

%.o:%.c
	$(CC) $(CFLAGS) -c $< -o S@
$(NAME) : $(OFILES)
	ar rcs $(NAME) $(OFILES)

all: $(NAME) 
clean:
	rm -f $(OFILES)
fclean:
	clean rm -f $(NAME)
re: fclean $(NAME)
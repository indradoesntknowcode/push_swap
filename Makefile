NAME = push_swap
CC = cc 
CFLAGS = -Wall -Werror -Wextra -Iincludes
SRC = push_swap_folder/operations/sa.c push_swap_folder/operations/sb.c push_swap_folder/operations/ss.c push_swap_folder/operations/pa.c \
push_swap_folder/operations/pb.c push_swap_folder/operations/ra.c push_swap_folder/operations/rb.c push_swap_folder/operations/rr.c \
push_swap_folder/operations/rra.c push_swap_folder/operations/rrb.c push_swap_folder/operations/rrr.c push_swap_folder/stacks.c push_swap_folder/disorder.c \
push_swap_folder/algorithms/simple.c push_swap_folder/algorithms/complex.c push_swap_folder/algorithms/medium.c ft_printf/ft_printf.c ft_printf/output.c \
libft/ft_isalpha.c libft/ft_isdigit.c libft/ft_isalnum.c libft/ft_isascii.c libft/ft_isprint.c \
libft/ft_strlen.c libft/ft_memset.c libft/ft_bzero.c libft/ft_memcpy.c libft/ft_memmove.c libft/ft_strlcat.c \
libft/ft_strlcpy.c libft/ft_toupper.c libft/ft_tolower.c libft/ft_strchr.c libft/ft_strrchr.c libft/ft_strncmp.c \
libft/ft_memchr.c libft/ft_memcmp.c libft/ft_strnstr.c libft/ft_atoi.c libft/ft_calloc.c \
libft/ft_strdup.c libft/ft_substr.c libft/ft_strjoin.c libft/ft_strtrim.c libft/ft_split.c \
libft/ft_itoa.c libft/ft_strmapi.c libft/ft_striteri.c libft/ft_putchar_fd.c libft/ft_putstr_fd.c \
libft/ft_putendl_fd.c libft/ft_putnbr_fd.c libft/ft_lstnew.c libft/ft_lstadd_front.c libft/ft_lstsize.c \
libft/ft_lstlast.c libft/ft_lstadd_back.c libft/ft_lstdelone.c libft/ft_lstclear.c libft/ft_lstiter.c
OBJ_DIR = obj
OBJ = $(SRC:%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(OBJ)
	@echo "compiling PROGRAM"
	ar -rcs $(NAME) $(OBJ)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	@${MAKE} -C ./libft
	$(CC) $(CFLAGS) -c $< ./libft/libft.a -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re

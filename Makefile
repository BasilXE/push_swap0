# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: basayoub <basayoub@student.42amman.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/23 14:24:50 by basayoub          #+#    #+#              #
#    Updated: 2026/12/26 18:24:45 by basayoub         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CF = -Wall -Wextra -Werror
SRC = push_swap.c radixsort.c reverse.c rotate.c stack.c swap_ss_pushes.c simple.c disorder.c ft_atoi.c adaptive.c bench.c medium.c medium2.c noduplicate.c extrafunction.c ft_split.c ft_strdup.c ft_substr.c

OBJ = $(SRC:.c=.o)
AR = ar
ARF = rsc

all : $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CF) $(OBJ) -o $(NAME)

%.o : %.c push_swap.h
	$(CC) $(CF) -c $< -o $@
clean :
	rm -f $(OBJ)
fclean : clean
	rm -f $(NAME)
re : fclean all

.PHONY : all fclean clean re

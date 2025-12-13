# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/23 16:27:51 by taewonki          #+#    #+#              #
#    Updated: 2025/11/23 16:28:38 by taewonki         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME 		= cpp01_ex02

CC = c++
CFLAGS = -Wextra -Wall -Werror -std=c++98

SRCS =./main.cpp

OBJS = $(SRCS:.cpp=.o)

RM = rm -f

all:$(NAME)

$(NAME):	$(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	$(RM) $(OBJS)

fclean:		clean
	$(RM) $(NAME)

re:			fclean all

.PHONY:		all clean fclean re

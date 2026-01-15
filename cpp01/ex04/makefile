# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/24 17:20:28 by taewonki          #+#    #+#              #
#    Updated: 2025/12/24 17:29:10 by taewonki         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME 		= cpp01_ex04

CC = c++
CFLAGS = -Wextra -Wall -Werror -std=c++98

SRCS = main.cpp
OBJS = $(SRCS:.cpp=.o)

RM = rm -f

all:$(NAME)

$(NAME):	$(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.cpp
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	$(RM) $(OBJS)

fclean:		clean
	$(RM) $(NAME)

re:			fclean all

.PHONY:		all clean fclean re

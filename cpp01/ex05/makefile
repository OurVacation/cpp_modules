# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/24 17:33:11 by taewonki          #+#    #+#              #
#    Updated: 2025/12/29 13:33:52 by taewonki         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME 		= cpp01_ex05

CC = c++
CFLAGS = -Wextra -Wall -Werror -std=c++98

SRCS = main.cpp harl.cpp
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

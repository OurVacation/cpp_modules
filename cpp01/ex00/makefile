# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/23 13:27:21 by taewonki          #+#    #+#              #
#    Updated: 2025/11/23 13:36:55 by taewonki         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = cpp01_ex00

CC = c++
CFLAGS = -Wextra -Wall -Werror -std=c++98

SRCS = main.cpp \
		Zombie.cpp \
		newZombie.cpp \
		randomChump.cpp

OBJS = $(SRCS:.cpp=.o)

RM = rm -f

all:$(NAME)

$(NAME):	$(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.cpp
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	$(RM) $(OBJS)

# 오브젝트 파일과 실행 파일을 모두 삭제하는 규칙
fclean:		clean
	$(RM) $(NAME)

# 전체 재빌드 규칙: 'make fclean' 실행 후 'make all'을 실행합니다.
re:			fclean all

# 가짜(phony) 타겟: all, clean, fclean, re는 실제 파일 이름이 아니므로
# make가 혼동하지 않도록 .PHONY로 선언해주는 것이 좋습니다.
.PHONY:		all clean fclean re

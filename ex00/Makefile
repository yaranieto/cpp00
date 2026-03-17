# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/30 15:45:16 by yaranietosa       #+#    #+#              #
#    Updated: 2026/01/30 15:55:40 by yaranietosa      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = megaphone
SRCS = megaphone.cpp
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

$(NAME):
	$(CXX) $(CXXFLAGS) -o $(NAME) $(SRCS)

all: $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all
.PHONY: all clean fclean re
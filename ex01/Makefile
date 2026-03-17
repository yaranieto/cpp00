# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/30 23:11:43 by yaranietosa       #+#    #+#              #
#    Updated: 2026/02/01 20:45:33 by yaranietosa      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = phonebook
SRCS = contact.cpp phonebook.cpp main.cpp
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

$(NAME):
	$(CXX) $(CXXFLAGS) -o $(NAME) $(SRCS)

all: $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all
.PHONY: all clean fclean re.
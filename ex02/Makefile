# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yaranietosantos <yaranietosantos@studen    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/02 16:02:22 by yaranietosa       #+#    #+#              #
#    Updated: 2026/02/02 16:07:55 by yaranietosa      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = Account
SRCS = Account.cpp test.cpp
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
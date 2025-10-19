# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/10 16:17:21 by xlebecq           #+#    #+#              #
#    Updated: 2025/10/19 13:44:11 by xlebecq          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fixed

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
CXXFLAGS += -Wunused-function
CPPFLAGS = -MMD -g

RM = rm -f

OBJS_DIR = .objs/

BLUE  = \033[34m
GREEN = \033[32m
RESET = \033[0m

SRCS =	main.cpp \
		Fixed.cpp

OBJS = $(addprefix $(OBJS_DIR), $(SRCS:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OBJS) -o $(NAME)
	@echo "$(BLUE)[LINK]$(RESET) $(GREEN)$(NAME) successfully built.$(RESET)"

$(OBJS_DIR)%.o: %.cpp
	mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) -c $< -o $@
	@echo "$(BLUE)[CXX]$(RESET) compiling $<"

clean:
	$(RM) -r $(OBJS_DIR)
	@echo "$(GREEN)Cleaned object files.$(RESET)"

fclean: clean
	$(RM) $(NAME)
	@echo "$(GREEN)Fully cleaned $(NAME).$(RESET)"

re: fclean all

-include $(OBJS:.o=.d)

.PHONY: all clean fclean re

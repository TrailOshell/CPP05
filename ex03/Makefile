# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/26 18:22:49 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/03 16:32:00 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

C++ 		= c++
C++FLAGS	= -std=c++98 -Wall -Wextra -Werror -std=c++98

DEBUG_FLAGS	= -D DEBUG_MODE=1

NAME 	=	bureaucrat
NAME_D	= 	d_$(NAME)

INC		=	.
INCS	=	Bureaucrat.hpp \
			AForm.hpp \
			PresidentialPardonForm.hpp \
			RobotomyRequestForm.hpp \
			ShrubberyCreationForm.hpp \
			Intern.hpp \

SRCS	=	main.cpp \
			Bureaucrat.cpp \
			AForm.cpp \
			PresidentialPardonForm.cpp \
			RobotomyRequestForm.cpp \
			ShrubberyCreationForm.cpp \
			Intern.cpp

OBJS_PTH	= objs/
OBJS		= $(SRCS:%.cpp=$(OBJS_PTH)%.o)
OBJS_D		= $(SRCS:%.cpp=$(OBJS_PTH)%_d.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(C++) $(C++FLAGS) $(OBJS) -I$(INC) -o $(NAME)

$(OBJS_PTH)%.o: %.cpp Makefile $(INCS) | $(OBJS_PTH)
	$(C++) $(C++FLAGS) -c $< -o $@
$(OBJS_PTH):
	mkdir -p $(OBJS_PTH)

clean:
	rm -f $(OBJS)
	rm -rf $(OBJS_PTH)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

# More

r: run

run: all
	./$(NAME)

VFLAGS		=	--leak-check=full --show-leak-kinds=all

val: $(NAME)
	valgrind $(VFLAGS) ./$(NAME)
d: debug

debug : $(NAME_D)
	./$(NAME_D)

$(NAME_D): $(OBJS_D)
	$(C++) $(C++FLAGS) $(OBJS_D) $(DEBUG_FLAGS) -I$(INC) -o $(NAME_D)

$(OBJS_PTH)%_d.o: %.cpp Makefile $(INCS) | $(OBJS_PTH)
	$(C++) $(C++FLAGS) -c $< -o $@ $(DEBUG_FLAGS)
$(OBJS_PTH):
	mkdir -p $(OBJS_PTH)

.PHONY: r run val
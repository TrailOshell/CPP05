# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/14 15:30:28 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/07 03:13:25 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= bureaucrat
SHRUB  	= Terra_shrubbery

all: 0 1 2 3

0: 00
00:
	make -C ex00/
	ex00/bureaucrat

1: 01
01: 
	make -C ex01/
	ex01/bureaucrat

2: 02
02:
	make -C ex02/
	ex02/bureaucrat
	cat $(SHRUB)

2shrub: 02shrub
02shrub:
	make -C ex02/
	cat $(SHRUB)

3: 03
03:
	make -C ex03/
	ex03/bureaucrat

3d: 03d
03d:
	make d -C ex03/
	ex03/d_bureaucrat

clean:
	make clean -C ex00/
	make clean -C ex01/
	make clean -C ex02/
	make clean -C ex03/

fclean:
	make fclean -C ex00/
	make fclean -C ex01/
	make fclean -C ex02/
	make fclean -C ex03/
	rm -f $(SHRUB)

re: fclean all

val:
	make val -C ex00/
	make val -C ex01/
	make val -C ex02/
	make val -C ex03/
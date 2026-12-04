# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/14 15:30:28 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/04 12:28:10 by tsomchan         ###   ########.fr        #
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

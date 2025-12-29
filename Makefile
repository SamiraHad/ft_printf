# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/10 14:45:55 by hsamira           #+#    #+#              #
#    Updated: 2024/12/14 17:41:26 by hsamira          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS		=ft_printf.c \
		  ft_printchar.c \
		  ft_printstr.c \
		  ft_pointer.c \
		  ft_hexadecimal.c \
		  ft_printnbr.c \
		  ft_printnbr_u.c

OBJS		=${SRCS:.c=.o}
NAME		=libftprintf.a
CC			=gcc -Wall -Werror -Wextra

%.o: %.c ft_printf.h
			${CC} -I. -c $< -o ${<:.c=.o}	
all:		${NAME}

$(NAME):	${OBJS} 
			ar rcs ${NAME} ${OBJS}

clean:
			rm -f ${OBJS}

fclean:		clean
			rm -f ${NAME}
			
re:			fclean all

.PHONY:		all clean fclean re

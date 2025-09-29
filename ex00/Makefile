CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = main.cpp \
		ScalarConverter.cpp

INCS = ScalarConverter.hpp
EXEC_NAME = convert
OBJS = $(notdir $(SRCS:.cpp=.o))
all: $(EXEC_NAME)
 
$(EXEC_NAME): $(OBJS) $(INCS)
	$(CC) $(CFLAGS) -o $(EXEC_NAME) $(OBJS)
 
%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(EXEC_NAME)

re: fclean all

.PHONY: all
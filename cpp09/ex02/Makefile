NAME        = PmergeMe
CXX         = c++
CXXFLAGS    = -Wall -Wextra -Werror -std=c++98 -MMD -MP

SRCS        = main.cpp PmergeMe.cpp
OBJ_DIR     = objs
OBJS        = $(SRCS:%.cpp=$(OBJ_DIR)/%.o)
DEPS        = $(OBJS:.o=.d)
# MAKEFLAGS	+= -s

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

ARG1 		= $$(seq 8 | shuf)
ARG2 		= $$(seq 9 | shuf)
ARG3 		= $$(seq 1 | shuf)
ARG4 		= $$(seq 2 | shuf)

g: all
	./$(NAME) $(ARG1)
	./$(NAME) $(ARG2)
# 	./$(NAME) $(ARG3)
# 	./$(NAME) $(ARG4)
# 	make fclean
	
v: all
	valgrind -q --leak-check=full ./$(NAME) $(ARGS)
# 	make fclean

-include $(DEPS)

.PHONY: all clean fclean re g
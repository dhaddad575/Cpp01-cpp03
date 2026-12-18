NAME = animals

SRCS = main.cpp animal.cpp dog.cpp cat.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJS = $(SRCS:.cpp=.o)

ALL: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean $(NAME)

.PHONY: ALL clean fclean re
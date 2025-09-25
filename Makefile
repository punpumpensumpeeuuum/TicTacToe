NAME = tictactoe
SRCS = main.cpp board.cpp game.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@g++ $(OBJS) -o $@
	@clear
	@./tictactoe

%.o: %.cpp
	g++ -c $< -o $@

clean:
	@rm -fr $(OBJS) $(NAME)

re: clean all
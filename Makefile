CC = gcc
CFLAGS = -Wall -Wextra -Werror
LDFLAGS = -lcunit
SRC_DIR = build
all: game test

game: 
	$(CC) $(CFLAGS) src/main.c src/tictactoe.c -o $(SRC_DIR)/game
	./$(SRC_DIR)/game

test:
	$(CC) $(CFLAGS) tests/test_tictactoe.c tests/test_runner.c src/tictactoe.c -o $(SRC_DIR)/test_runner $(LDFLAGS)
	./$(SRC_DIR)/test_runner 


clean:
	rm -f $(SRC_DIR)/game $(SRC_DIR)/test_runner
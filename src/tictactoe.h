#ifndef TICTACTOE_H
#define TICTACTOE_H

#define SIZE 3

typedef struct {
  char board[SIZE][SIZE];
} Game;

void init_game(Game *game);
void display_board(Game *game);
int is_cell_occupied(Game *game, int row, int col);
int make_move(Game *game, int row, int col, char player);
char check_winner(Game *game); // 'X', 'O', 'D' (ничья), 'N' (игра идет)

#endif // TICTACTOE_H
#include "tictactoe.h"
#include <stdio.h>

void init_game(Game *game) {
  for (int i = 0; i < SIZE; i++)
    for (int j = 0; j < SIZE; j++)
      game->board[i][j] = ' ';
}

void display_board(Game *game) {
  for (int i = 0; i < SIZE; i++) {
    printf(" %c | %c | %c \n", game->board[i][0], game->board[i][1],
           game->board[i][2]);
    if (i < SIZE - 1)
      printf("---|---|---\n");
  }
}

int is_cell_occupied(Game *game, int row, int col) {
  if (row < 0 || row >= SIZE || col < 0 || col >= SIZE)
    return 1;
  return game->board[row][col] != ' ';
}

int make_move(Game *game, int row, int col, char player) {
  if (is_cell_occupied(game, row, col))
    return 0;
  game->board[row][col] = player;
  return 1;
}

char check_winner(Game *game) {
  for (int i = 0; i < SIZE; i++) {
    if (game->board[i][0] != ' ' && game->board[i][0] == game->board[i][1] &&
        game->board[i][1] == game->board[i][2])
      return game->board[i][0];
    if (game->board[0][i] != ' ' && game->board[0][i] == game->board[1][i] &&
        game->board[1][i] == game->board[2][i])
      return game->board[0][i];
  }
  if (game->board[0][0] != ' ' && game->board[0][0] == game->board[1][1] &&
      game->board[1][1] == game->board[2][2])
    return game->board[0][0];
  if (game->board[0][2] != ' ' && game->board[0][2] == game->board[1][1] &&
      game->board[1][1] == game->board[2][0])
    return game->board[0][2];

  for (int i = 0; i < SIZE; i++)
    for (int j = 0; j < SIZE; j++)
      if (game->board[i][j] == ' ')
        return 'N';
  return 'D';
}
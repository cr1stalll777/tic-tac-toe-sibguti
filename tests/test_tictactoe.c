#include "test_tictactoe.h"

void test_init_game(void) {
  Game g;
  init_game(&g);
  for (int i = 0; i < 3; i++)
    for (int j = 0; j < 3; j++)
      CU_ASSERT(g.board[i][j] == ' ');
}

void test_make_move(void) {
  Game g;
  init_game(&g);
  CU_ASSERT(make_move(&g, 0, 0, 'X') == 1);
  CU_ASSERT(is_cell_occupied(&g, 0, 0) == 1);
  CU_ASSERT(make_move(&g, 0, 0, 'O') == 0); // Повторный ход
}

void test_win_condition(void) {
  Game g;
  init_game(&g);
  make_move(&g, 0, 0, 'X');
  make_move(&g, 0, 1, 'X');
  make_move(&g, 0, 2, 'X');
  CU_ASSERT(check_winner(&g) == 'X');
}

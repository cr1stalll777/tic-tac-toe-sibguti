#include "test_tictactoe.h"

int main() {
  CU_initialize_registry();

  CU_pSuite suite = CU_add_suite("TicTacToe_Test_Suite", NULL, NULL);

  CU_add_test(suite, "test of init_game()", test_init_game);
  CU_add_test(suite, "test of make_move()", test_make_move);
  CU_add_test(suite, "test of win_condition()", test_win_condition);
  CU_basic_set_mode(CU_BRM_VERBOSE);
  CU_basic_run_tests();
  CU_cleanup_registry();
  return 0;
}
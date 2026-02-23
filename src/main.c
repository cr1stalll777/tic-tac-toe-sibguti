#include "tictactoe.h"
#include <stdio.h>

int main() {
  Game game;
  char currentPlayer = 'X';
  char status = 'N'; // 'N' - игра продолжается, 'D' - ничья, 'X'/'O' - победа

  init_game(&game);

  printf("=== КРЕСТИКИ-НОЛИКИ ===\n");

  while (status == 'N') {
    display_board(&game);
    int row, col;

    printf("Игрок %c, введите строку и столбец (0-2) через пробел: ",
           currentPlayer);

    // Считываем координаты
    if (scanf("%d %d", &row, &col) != 2) {
      printf("Ошибка: введите два числа!\n");
      // Очистка буфера ввода при ошибке
      while (getchar() != '\n')
        ;
      continue;
    }

    // Пробуем сделать ход
    if (make_move(&game, row, col, currentPlayer)) {
      status = check_winner(&game);

      // Если победитель не найден, меняем игрока
      if (status == 'N') {
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
      }
    } else {
      printf("Ошибка: клетка [%d][%d] занята или вне диапазона!\n", row, col);
    }
  }

  // Финальный экран
  display_board(&game);
  if (status == 'D') {
    printf("Ничья!\n");
  } else {
    printf("Поздравляем! Победил игрок %c!\n", status);
  }

  return 0;
}
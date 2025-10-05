#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

void imprime_tabuleiro(char tabuleiro[3][3]) {
  printf("\n %c | %c | %c \n", tabuleiro[0][0], tabuleiro[0][1], tabuleiro[0][2]);
  printf("-----------\n");
  printf(" %c | %c | %c \n", tabuleiro[1][0], tabuleiro[1][1], tabuleiro[1][2]);
  printf("-----------\n");
  printf(" %c | %c | %c \n", tabuleiro[2][0], tabuleiro[2][1], tabuleiro[2][2]);
}

int confere(char tabuleiro[3][3]) {
  if (tabuleiro[0][0] == 'X' && tabuleiro[0][1] == 'X' && tabuleiro[0][2] == 'X') return 1;
  if (tabuleiro[0][0] == 'O' && tabuleiro[0][1] == 'O' && tabuleiro[0][2] == 'O') return 0;

  if (tabuleiro[1][0] == 'X' && tabuleiro[1][1] == 'X' && tabuleiro[1][2] == 'X') return 1;
  if (tabuleiro[1][0] == 'O' && tabuleiro[1][1] == 'O' && tabuleiro[1][2] == 'O') return 0;
  
  if (tabuleiro[2][0] == 'X' && tabuleiro[2][1] == 'X' && tabuleiro[2][2] == 'X') return 1;
  if (tabuleiro[2][0] == 'O' && tabuleiro[2][1] == 'O' && tabuleiro[2][2] == 'O') return 0;

  // vitoria em coluna
  if (tabuleiro[0][0] == 'X' && tabuleiro[1][0] == 'X' && tabuleiro[2][0] == 'X') return 1;
  if (tabuleiro[0][0] == 'O' && tabuleiro[1][0] == 'O' && tabuleiro[2][0] == 'O') return 0;

  if (tabuleiro[0][1] == 'X' && tabuleiro[1][1] == 'X' && tabuleiro[2][1] == 'X') return 1;
  if (tabuleiro[0][1] == 'O' && tabuleiro[1][1] == 'O' && tabuleiro[2][1] == 'O') return 0;

  if (tabuleiro[0][2] == 'X' && tabuleiro[1][2] == 'X' && tabuleiro[2][2] == 'X') return 1;
  if (tabuleiro[0][2] == 'O' && tabuleiro[1][2] == 'O' && tabuleiro[2][2] == 'O') return 0;

  // vitoria diagonal
  if (tabuleiro[0][0] == 'X' && tabuleiro[1][1] == 'X' && tabuleiro[2][2] == 'X') return 1;
  if (tabuleiro[0][0] == 'O' && tabuleiro[1][1] == 'O' && tabuleiro[2][2] == 'O') return 0;

  if (tabuleiro[0][2] == 'X' && tabuleiro[1][1] == 'X' && tabuleiro[2][0] == 'X') return 1;
  if (tabuleiro[0][2] == 'O' && tabuleiro[1][1] == 'O' && tabuleiro[2][0] == 'O') return 0;

  return -1;
}

int main() {
  srand(time(NULL));

  char tabuleiro[3][3] = { {'-', '-', '-'}, {'-', '-', '-'}, {'-', '-', '-'} };
  
  while(1) {
    int linha, coluna;
    system("clear");
    imprime_tabuleiro(tabuleiro);
 
    printf("Digite o número da linha: ");
    scanf("%d", &linha);
    printf("Digite o número da coluna: ");
    scanf("%d", &coluna);
    if ((!(linha < 4) || !(linha > 0)) || (!(coluna < 4) || !(linha > 0))) {
      printf("Valor incorreto para linha ou coluna. Tente novamente.\n");
      int c = getchar();
      sleep(1);
      continue;
    }

    if (tabuleiro[linha - 1][coluna - 1] == 'X' || tabuleiro[linha - 1][coluna - 1] == 'O') {
      printf("Essa posição já foi jogada. Tente novamente\n");
      sleep(1);
      continue;
    }

    tabuleiro[linha - 1][coluna - 1] = 'X';
    system("clear");
    imprime_tabuleiro(tabuleiro);
    if (confere(tabuleiro) == 1) {
      printf("Você venceu o jogo!!!\n");
      break;
    }

    while (1) {
      int linha, coluna;
      linha = rand() % (2 - 0 + 1) + 0;
      coluna = rand() % (2 - 0 + 1) + 0;

      if (tabuleiro[linha][coluna] == 'X' || tabuleiro[linha][coluna] == 'O') {
        continue;
      }

      tabuleiro[linha][coluna] = 'O';
      break;
    }

    system("clear");
    imprime_tabuleiro(tabuleiro);
    if (confere(tabuleiro) == 0) {
      printf("Que pena! Você perdeu.\n");
      break;
    }
  }
}

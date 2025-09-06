#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>

#define TAB_SIZE 10

int main() {
    int tabuleiro[TAB_SIZE][TAB_SIZE] = {0};

    int navio_vertical_tamanho = 3;
    int navio_vertical_x = 2;
    int navio_vertical_y = 4;

    int navio_horizontal_tamanho = 4;
    int navio_horizontal_x = 6;
    int navio_horizontal_y = 1;

    int i;  // Declarar i uma única vez

    // Posicionando navio vertical
    for (i = 0; i < navio_vertical_tamanho; i++) {
        tabuleiro[navio_vertical_y + i][navio_vertical_x] = 1;
    }

    // Posicionando navio horizontal
    for (i = 0; i < navio_horizontal_tamanho; i++) {
        tabuleiro[navio_horizontal_y][navio_horizontal_x + i] = 2;
    }

    printf("Navio Vertical (tamanho %d) posicionado em:\n", navio_vertical_tamanho);
    for (i = 0; i < navio_vertical_tamanho; i++) {
        printf("Parte %d: (Linha %d, Coluna %d)\n", i + 1, navio_vertical_y + i, navio_vertical_x);
    }

    printf("\n");

    printf("Navio Horizontal (tamanho %d) posicionado em:\n", navio_horizontal_tamanho);
    for (i = 0; i < navio_horizontal_tamanho; i++) {
        printf("Parte %d: (Linha %d, Coluna %d)\n", i + 1, navio_horizontal_y, navio_horizontal_x + i);
    }

    return 0;

}


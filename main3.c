#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>

#define SIZE 5  // Tamanho da matriz 5x5

// Função para imprimir a matriz
void imprimirMatriz(int matriz[SIZE][SIZE]) {
    int i, j;  // Declarar variáveis fora do for
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// Preenche a matriz com o padrão cone
void preencherCone(int matriz[SIZE][SIZE]) {
    int i, j;  // Declarar variáveis fora do for
    // Zera toda a matriz
    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            matriz[i][j] = 0;

    // Padrão cone (base no centro da matriz)
    matriz[0][2] = 1;

    for (j = 1; j <= 3; j++)
        matriz[1][j] = 1;

    for (j = 0; j < SIZE; j++)
        matriz[2][j] = 1;
}

// Preenche a matriz com o padrão octaedro
void preencherOctaedro(int matriz[SIZE][SIZE]) {
    int i, j;  // Declarar variáveis fora do for
    // Zera toda a matriz
    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            matriz[i][j] = 0;

    matriz[0][2] = 1;

    for (j = 1; j <= 3; j++)
        matriz[1][j] = 1;

    matriz[2][2] = 1;
}

// Preenche a matriz com o padrão cruz
void preencherCruz(int matriz[SIZE][SIZE]) {
    int i, j;  // Declarar variáveis fora do for
    // Zera toda a matriz
    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            matriz[i][j] = 0;

    matriz[0][2] = 1;

    for (j = 0; j < SIZE; j++)
        matriz[1][j] = 1;

    matriz[2][2] = 1;
}

int main() {
    int cone[SIZE][SIZE];
    int octaedro[SIZE][SIZE];
    int cruz[SIZE][SIZE];
    int i, j;  // Declarar variáveis fora do for

    preencherCone(cone);
    preencherOctaedro(octaedro);
    preencherCruz(cruz);

    printf("Habilidade em Cone:\n");
    imprimirMatriz(cone);

    printf("Habilidade em Octaedro:\n");
    imprimirMatriz(octaedro);

    printf("Habilidade em Cruz:\n");
    imprimirMatriz(cruz);

    return 0;

}


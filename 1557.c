/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 06/12/2026
Objetivo    : criar e imprimir uma matriz quadrada com valores em potências de 2
Dificuldade : int **matriz
Uso de IA   : explicar como funciona a alocação dinâmica de uma matriz usando int **
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;

    while (scanf("%d", &N) == 1 && N != 0) {

        int **matriz = malloc(N * sizeof(int *));

        for (int i = 0; i < N; i++) {
            matriz[i] = malloc(N * sizeof(int));
        }

        int maior = 1;

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (i == 0 && j == 0) {
                    matriz[i][j] = 1;
                } else if (j == 0) {
                    matriz[i][j] = matriz[i - 1][j] * 2;
                } else {
                    matriz[i][j] = matriz[i][j - 1] * 2;
                }
            }
        }

        maior = matriz[N - 1][N - 1];

        int digitos = 0;
        while (maior > 0) {
            digitos++;
            maior /= 10;
        }

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (j == 0) {
                    printf("%*d", digitos, matriz[i][j]);
                } else {
                    printf(" %*d", digitos, matriz[i][j]);
                }
            }
            printf("\n");
        }

        printf("\n");

        for (int i = 0; i < N; i++) {
            free(matriz[i]);
        }

        free(matriz);
    }

    return 0;
}
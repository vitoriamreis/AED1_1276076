/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1383
Data        : 30/09/2026
Objetivo    : Sudoku com alocação dinamica de matrizes
Dificuldade : reserva de memoria nas linhas e colunas
Uso de IA   : mostrar como utilizar int**
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int verificaLinha(int **sudoku, int linha) {
    int numeros[10] = {0};

    for (int j = 0; j < 9; j++) {
        int n = sudoku[linha][j];

        if (n < 1 || n > 9 || numeros[n] == 1) {
            return 0;
        }

        numeros[n] = 1;
    }

    return 1;
}

int verificaColuna(int **sudoku, int coluna) {
    int numeros[10] = {0};

    for (int i = 0; i < 9; i++) {
        int n = sudoku[i][coluna];

        if (n < 1 || n > 9 || numeros[n] == 1) {
            return 0;
        }

        numeros[n] = 1;
    }

    return 1;
}

int verificaQuadrante(int **sudoku, int linha, int coluna) {
    int numeros[10] = {0};

    for (int i = linha; i < linha + 3; i++) {
        for (int j = coluna; j < coluna + 3; j++) {
            int n = sudoku[i][j];

            if (n < 1 || n > 9 || numeros[n] == 1) {
                return 0;
            }

            numeros[n] = 1;
        }
    }

    return 1;
}

int main() {
    int N;

    scanf("%d", &N);

    for (int k = 1; k <= N; k++) {

        int **sudoku = malloc(9 * sizeof(int *));

        for (int i = 0; i < 9; i++) {
            sudoku[i] = malloc(9 * sizeof(int));
        }

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                scanf("%d", &sudoku[i][j]);
            }
        }

        int valido = 1;

        for (int i = 0; i < 9; i++) {
            if (!verificaLinha(sudoku, i) ||
                !verificaColuna(sudoku, i)) {
                valido = 0;
                break;
            }
        }

        for (int i = 0; i < 9; i += 3) {
            for (int j = 0; j < 9; j += 3) {
                if (!verificaQuadrante(sudoku, i, j)) {
                    valido = 0;
                }
            }
        }

        printf("Instancia %d\n", k);

        if (valido == 1) {
            printf("SIM\n\n");
        } else {
            printf("NAO\n\n");
        }

        for (int i = 0; i < 9; i++) {
            free(sudoku[i]);
        }

        free(sudoku);
    }

    return 0;
}

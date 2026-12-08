/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1383
Data        : 08/12/26
Objetivo    : Sudoku
Dificuldade : Alocar vetores
Uso de IA   : Indicar erros e mostrar como corrigir os problemas.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {

    int n;
    scanf("%d", &n);

    for (int caso = 1; caso <= n; caso++) {

        int matriz[9][9];

        // Leitura da matriz
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                scanf("%d", &matriz[i][j]);
            }
        }

        int valido = 1;

        // Verificar as linhas
        for (int i = 0; i < 9; i++) {

            int verifica[10] = {0};

            for (int j = 0; j < 9; j++) {

                int numero = matriz[i][j];

                if (numero < 1 || numero > 9 ||
                    verifica[numero] == 1) {
                    valido = 0;
                } else {
                    verifica[numero] = 1;
                }
            }
        }

        // Verificar as colunas
        for (int j = 0; j < 9; j++) {

            int verifica[10] = {0};

            for (int i = 0; i < 9; i++) {

                int numero = matriz[i][j];

                if (numero < 1 || numero > 9 ||
                    verifica[numero] == 1) {
                    valido = 0;
                } else {
                    verifica[numero] = 1;
                }
            }
        }

        // Verificar os quadrados 3x3
        for (int blocoLinha = 0; blocoLinha < 9;
             blocoLinha += 3) {

            for (int blocoColuna = 0; blocoColuna < 9;
                 blocoColuna += 3) {

                int verifica[10] = {0};

                for (int i = 0; i < 3; i++) {
                    for (int j = 0; j < 3; j++) {

                        int numero =
                            matriz[blocoLinha + i][blocoColuna + j];

                        if (numero < 1 || numero > 9 ||
                            verifica[numero] == 1) {
                            valido = 0;
                        } else {
                            verifica[numero] = 1;
                        }
                    }
                }
            }
        }

        // Resultado
        printf("Instancia %d\n", caso);

        if (valido == 1) {
            printf("SIM\n\n");
        } else {
            printf("NAO\n\n");
        }
    }

    return 0;
}

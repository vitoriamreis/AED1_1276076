/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 06/12/2026
Objetivo    : ordenar os vagões em ordem crescente e contar quantas trocas são necessárias
Dificuldade : ordenação com bubblesort
Uso de IA   : explicar como funciona e como usar o bubblesort
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int N, L, vagoes[50];
    int trocas, aux;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &L);

        for (int j = 0; j < L; j++) {
            scanf("%d", &vagoes[j]);
        }

        trocas = 0;

        for (int j = 0; j < L - 1; j++) {
            for (int k = 0; k < L - 1 - j; k++) {
                if (vagoes[k] > vagoes[k + 1]) {
                    aux = vagoes[k];
                    vagoes[k] = vagoes[k + 1];
                    vagoes[k + 1] = aux;

                    trocas++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 06/12/2026
Objetivo    : ordenar os mármores e encontrar a primeira posição de cada número procurado
Dificuldade : ordenação com qsort e busca binária
Uso de IA   : explicar os parâmetros da função qsort e como aplicar a busca binaria no problema
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <stdlib.h>

int comparar(const void *a, const void *b) {
    int x = *(int *)a;
    int y = *(int *)b;

    return x - y;
}

int buscaBinaria(int vetor[], int n, int valor) {
    int inicio = 0;
    int fim = n - 1;
    int meio;
    int posicao = -1;

    while (inicio <= fim) {
        meio = (inicio + fim) / 2;

        if (vetor[meio] == valor) {
            posicao = meio;
            fim = meio - 1;
        }
        else if (vetor[meio] < valor) {
            inicio = meio + 1;
        }
        else {
            fim = meio - 1;
        }
    }

    return posicao;
}

int main() {
    int N, Q;
    int caso = 1;

    while (scanf("%d %d", &N, &Q) == 2 && N != 0 && Q != 0) {

        int marmores[N];

        for (int i = 0; i < N; i++) {
            scanf("%d", &marmores[i]);
        }

        qsort(marmores, N, sizeof(int), comparar);

        printf("CASE# %d:\n", caso);

        for (int i = 0; i < Q; i++) {
            int consulta;

            scanf("%d", &consulta);

            int posicao = buscaBinaria(marmores, N, consulta);

            if (posicao == -1) {
                printf("%d not found\n", consulta);
            } else {
                printf("%d found at %d\n", consulta, posicao + 1);
            }
        }

        caso++;
    }

    return 0;
}
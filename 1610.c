/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 18/11/2026
Objetivo    : verificar loops
Dificuldade : erros de sintaxe e compreensão do dfs
Uso de IA   : ensinar como aplicar dfs, corrigir erros
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int *estado;
int *inicio;
int *destino;
int *prox;

int ciclo;

void dfs(int v) {
    estado[v] = 1;

    for (int e = inicio[v]; e != -1; e = prox[e]) {
        int u = destino[e];

        if (estado[u] == 1) {
            ciclo = 1;
            return;
        }

        if (estado[u] == 0) {
            dfs(u);

            if (ciclo)
                return;
        }
    }

    estado[v] = 2;
}

int main() {
    int T, N, M;

    scanf("%d", &T);

    while (T--) {
        scanf("%d %d", &N, &M);

        estado = calloc(N + 1, sizeof(int));
        inicio = malloc((N + 1) * sizeof(int));
        destino = malloc(M * sizeof(int));
        prox = malloc(M * sizeof(int));

        for (int i = 1; i <= N; i++)
            inicio[i] = -1;

        for (int i = 0; i < M; i++) {
            int A, B;
            scanf("%d %d", &A, &B);

            destino[i] = B;
            prox[i] = inicio[A];
            inicio[A] = i;
        }

        ciclo = 0;

        for (int i = 1; i <= N; i++) {
            if (estado[i] == 0) {
                dfs(i);

                if (ciclo)
                    break;
            }
        }

        if (ciclo)
            printf("SIM\n");
        else
            printf("NAO\n");

        free(estado);
        free(inicio);
        free(destino);
        free(prox);
    }

    return 0;
}

/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 06/12/2026
Objetivo    : encontrar o menor custo de pedágio até o destino
Dificuldade : entender e adaptar o algoritmo para o problema
Uso de IA   : explicar como usar o algoritmo de dijkstra para respeitar a rota obrigatória
-------------------------------------------------------------------------- */

#include <stdio.h>

#define INF 1000000000

int main() {
    int N, M, C, K;
    int grafo[250][250];
    int dist[250];
    int visitado[250];

    while (scanf("%d %d %d %d", &N, &M, &C, &K) == 4) {

        if (N == 0 && M == 0 && C == 0 && K == 0) {
            break;
        }

        for (int i = 0; i < N; i++) {
            dist[i] = INF;
            visitado[i] = 0;

            for (int j = 0; j < N; j++) {
                grafo[i][j] = INF;
            }
        }

        for (int i = 0; i < M; i++) {
            int U, V, P;

            scanf("%d %d %d", &U, &V, &P);

            grafo[U][V] = P;
            grafo[V][U] = P;
        }

        dist[K] = 0;

        for (int i = 0; i < N; i++) {
            int menor = INF;
            int atual = -1;

            for (int j = 0; j < N; j++) {
                if (!visitado[j] && dist[j] < menor) {
                    menor = dist[j];
                    atual = j;
                }
            }

            if (atual == -1) {
                break;
            }

            visitado[atual] = 1;

            if (atual == C - 1) {
                break;
            }

            if (atual < C - 1) {
                int proximo = atual + 1;

                if (grafo[atual][proximo] != INF &&
                    dist[proximo] > dist[atual] + grafo[atual][proximo]) {

                    dist[proximo] = dist[atual] + grafo[atual][proximo];
                }
            } else {
                for (int j = 0; j < N; j++) {
                    if (grafo[atual][j] != INF &&
                        dist[j] > dist[atual] + grafo[atual][j]) {

                        dist[j] = dist[atual] + grafo[atual][j];
                    }
                }
            }
        }

        printf("%d\n", dist[C - 1]);
    }

    return 0;
}
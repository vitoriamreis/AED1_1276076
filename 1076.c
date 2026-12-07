/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 05/12/2026
Objetivo    : calcular o mínimo de movimentos para percorrer todas as arestas e retornar ao vértice inicial
Dificuldade : DFS e matriz de adjacencia
Uso de IA   : explicar como funciona a DFS em um grafo
-------------------------------------------------------------------------- */
#include <stdio.h>

int grafo[100][100];
int visitado[100];
int movimentos;

void dfs(int v, int V) {
    visitado[v] = 1;

    for (int i = 0; i < V; i++) {
        if (grafo[v][i] == 1 && visitado[i] == 0) {
            movimentos++;
            dfs(i, V);
        }
    }
}

int main() {
    int T, inicio, V, A;
    int a, b;

    scanf("%d", &T);

    for (int caso = 0; caso < T; caso++) {
        scanf("%d", &inicio);
        scanf("%d %d", &V, &A);

        movimentos = 0;

        for (int i = 0; i < V; i++) {
            visitado[i] = 0;

            for (int j = 0; j < V; j++) {
                grafo[i][j] = 0;
            }
        }

        for (int i = 0; i < A; i++) {
            scanf("%d %d", &a, &b);

            grafo[a][b] = 1;
            grafo[b][a] = 1;
        }

        dfs(inicio, V);

        printf("%d\n", movimentos * 2);
    }

    return 0;
}
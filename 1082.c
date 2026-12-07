/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 05/12/2026
Objetivo    : Identificar e imprimir os componentes conexos de um grafo em ordem alfabética
Dificuldade : DFS e matriz de adjacencia
Uso de IA   : explicar como funciona a busca em profundidade
-------------------------------------------------------------------------- */

#include <stdio.h>

void dfs(int v, int n, int grafo[26][26], int grupo[], int id) {
    grupo[v] = id;

    for (int i = 0; i < n; i++) {
        if (grafo[v][i] == 1 && grupo[i] == 0) {
            dfs(i, n, grafo, grupo, id);
        }
    }
}

int main() {
    int T, V, E;
    int grafo[26][26];
    int grupo[26];
    char a, b;

    scanf("%d", &T);

    for (int caso = 1; caso <= T; caso++) {
        scanf("%d %d", &V, &E);

        for (int i = 0; i < 26; i++) {
            grupo[i] = 0;

            for (int j = 0; j < 26; j++) {
                grafo[i][j] = 0;
            }
        }

        for (int i = 0; i < E; i++) {
            scanf(" %c %c", &a, &b);

            grafo[a - 'a'][b - 'a'] = 1;
            grafo[b - 'a'][a - 'a'] = 1;
        }

        printf("Case #%d:\n", caso);

        int componentes = 0;

        for (int i = 0; i < V; i++) {
            if (grupo[i] == 0) {
                componentes++;

                dfs(i, V, grafo, grupo, componentes);

                for (int j = 0; j < V; j++) {
                    if (grupo[j] == componentes) {
                        printf("%c,", j + 'a');
                    }
                }

                printf("\n");
            }
        }

        printf("%d connected components\n\n", componentes);
    }

    return 0;
}
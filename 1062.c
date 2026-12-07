/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 04/12/2026
Objetivo    : reornganizar vagoes com pilha
Dificuldade : criar os nós com struct e ponteiros
Uso de IA   : explicar como implementar a pilha utilizando lista encadeada
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

struct No {
    int valor;
    struct No *prox;
};

void push(struct No **topo, int valor) {
    struct No *novo = malloc(sizeof(struct No));

    novo->valor = valor;
    novo->prox = *topo;
    *topo = novo;
}

int pop(struct No **topo) {
    struct No *aux = *topo;
    int valor = aux->valor;

    *topo = aux->prox;
    free(aux);

    return valor;
}

int main() {
    int n, x;

    while (scanf("%d", &n) == 1 && n != 0) {

        while (1) {
            int *saida = malloc(n * sizeof(int));

            scanf("%d", &saida[0]);

            if (saida[0] == 0) {
                free(saida);
                printf("\n");
                break;
            }

            for (int i = 1; i < n; i++) {
                scanf("%d", &saida[i]);
            }

            struct No *estacao = NULL;
            int proximo = 0;

            for (int i = 1; i <= n; i++) {

                push(&estacao, i);

                while (estacao != NULL &&
                       estacao->valor == saida[proximo]) {
                    pop(&estacao);
                    proximo++;
                }
            }

            if (proximo == n) {
                printf("Yes\n");
            } else {
                printf("No\n");
            }

            while (estacao != NULL) {
                pop(&estacao);
            }

            free(saida);
        }
    }

    return 0;
}

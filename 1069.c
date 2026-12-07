/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 06/12/2026
Objetivo    : contar quantos diamantes podem ser formados com os símbolos
Dificuldade : entender e utilizar o push e pop
Uso de IA   : explicar como funciona o push e pop em uma pilha
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct No {
    char valor;
    struct No *prox;
};

void push(struct No **topo, char valor) {
    struct No *novo = malloc(sizeof(struct No));

    novo->valor = valor;
    novo->prox = *topo;
    *topo = novo;
}

void pop(struct No **topo) {
    if (*topo != NULL) {
        struct No *aux = *topo;
        *topo = (*topo)->prox;
        free(aux);
    }
}

int vazia(struct No *topo) {
    return topo == NULL;
}

void liberar(struct No **topo) {
    while (!vazia(*topo)) {
        pop(topo);
    }
}

int main() {
    int N, diamantes;
    char expressao[1001];

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%s", expressao);

        struct No *topo = NULL;
        diamantes = 0;

        for (int j = 0; j < strlen(expressao); j++) {

            if (expressao[j] == '<') {
                push(&topo, '<');
            }

            else if (expressao[j] == '>' && !vazia(topo)) {
                pop(&topo);
                diamantes++;
            }
        }

        printf("%d\n", diamantes);

        liberar(&topo);
    }

    return 0;
}
/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1068
Data        : 04/12/2026
Objetivo    : balanço de parenteses utilizando lista encadeada de pilha
Dificuldade : identificar pilha vazia
Uso de IA   : explicar a operação push usando ponteiros
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

struct No {
    char valor;
    struct No *prox;
};

void push(struct No **topo) {
    struct No *novo = malloc(sizeof(struct No));

    novo->valor = '(';
    novo->prox = *topo;
    *topo = novo;
}

void pop(struct No **topo) {
    struct No *aux = *topo;

    *topo = aux->prox;
    free(aux);
}

int main() {
    char expressao[1001];
    struct No *topo;

    while (scanf("%s", expressao) != EOF) {
        topo = NULL;
        int correto = 1;

        for (int i = 0; expressao[i] != '\0'; i++) {

            if (expressao[i] == '(') {
                push(&topo);
            }

            else if (expressao[i] == ')') {
                if (topo == NULL) {
                    correto = 0;
                    break;
                }

                pop(&topo);
            }
        }

        if (topo != NULL) {
            correto = 0;
        }

        if (correto == 1) {
            printf("correct\n");
        } else {
            printf("incorrect\n");
        }

        while (topo != NULL) {
            pop(&topo);
        }
    }

    return 0;
}

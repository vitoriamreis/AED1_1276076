/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 04/12/2026
Objetivo    : infixa para pós-fixa utilizando pilha
Dificuldade : Saber quando empilhar e quando retirar os operadores da pilha
Uso de IA   : Explicar como os parênteses interferem na conversão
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

char pop(struct No **topo) {
    struct No *aux = *topo;
    char valor = aux->valor;

    *topo = aux->prox;
    free(aux);

    return valor;
}

int prioridade(char op) {
    if (op == '+' || op == '-') {
        return 1;
    }

    if (op == '*' || op == '/') {
        return 2;
    }

    if (op == '^') {
        return 3;
    }

    return 0;
}

int main() {
    int N;
    char expressao[310];
    
    scanf("%d", &N);

    while (N--) {
        scanf("%s", expressao);

        struct No *topo = NULL;
        char resultado[310];
        int j = 0;

        for (int i = 0; expressao[i] != '\0'; i++) {
            char c = expressao[i];

            if ((c >= 'A' && c <= 'Z') ||
                (c >= 'a' && c <= 'z') ||
                (c >= '0' && c <= '9')) {

                resultado[j++] = c;
            }

            else if (c == '(') {
                push(&topo, c);
            }

            else if (c == ')') {
                while (topo != NULL && topo->valor != '(') {
                    resultado[j++] = pop(&topo);
                }

                if (topo != NULL) {
                    pop(&topo);
                }
            }

            else {
                while (topo != NULL &&
                       topo->valor != '(' &&
                       (prioridade(topo->valor) > prioridade(c) ||
                       (prioridade(topo->valor) == prioridade(c) && c != '^'))) {

                    resultado[j++] = pop(&topo);
                }

                push(&topo, c);
            }
        }

        while (topo != NULL) {
            resultado[j++] = pop(&topo);
        }

        resultado[j] = '\0';

        printf("%s\n", resultado);
    }

    return 0;
}

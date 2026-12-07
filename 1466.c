/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 05/12/2026
Objetivo    : compreender percurso em arvore por nivel
Dificuldade : indices da fila e percuso por nivel
Uso de IA   : auxiliar no percurso por nivel
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

struct No {
    int valor;
    struct No *esq;
    struct No *dir;
};

struct No *inserir(struct No *raiz, int valor) {
    if (raiz == NULL) {
        struct No *novo = malloc(sizeof(struct No));
        novo->valor = valor;
        novo->esq = NULL;
        novo->dir = NULL;
        return novo;
    }

    if (valor < raiz->valor) {
        raiz->esq = inserir(raiz->esq, valor);
    } else {
        raiz->dir = inserir(raiz->dir, valor);
    }

    return raiz;
}

void porNivel(struct No *raiz) {
    struct No *fila[500];
    int inicio = 0, fim = 0;
    int primeiro = 1;

    fila[fim++] = raiz;

    while (inicio < fim) {
        struct No *atual = fila[inicio++];

        if (!primeiro) {
            printf(" ");
        }

        printf("%d", atual->valor);
        primeiro = 0;

        if (atual->esq != NULL) {
            fila[fim++] = atual->esq;
        }

        if (atual->dir != NULL) {
            fila[fim++] = atual->dir;
        }
    }
}

void liberar(struct No *raiz) {
    if (raiz != NULL) {
        liberar(raiz->esq);
        liberar(raiz->dir);
        free(raiz);
    }
}

int main() {
    int C, N, valor;

    scanf("%d", &C);

    for (int i = 1; i <= C; i++) {
        struct No *raiz = NULL;

        scanf("%d", &N);

        for (int j = 0; j < N; j++) {
            scanf("%d", &valor);
            raiz = inserir(raiz, valor);
        }

        printf("Case %d:\n", i);
        porNivel(raiz);
        printf("\n\n");

        liberar(raiz);
    }

    return 0;
}
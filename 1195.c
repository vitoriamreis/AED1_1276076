/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 05/12/2026
Objetivo    : construir uma arvore binaria de busca
Dificuldade : utilizar struct e malloc para criar cada elemento da árvore
Uso de IA   : explicar como criar uma arvore binária de busca com struct e ponteiros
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
    }
    else if (valor > raiz->valor) {
        raiz->dir = inserir(raiz->dir, valor);
    }

    return raiz;
}

void preOrdem(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        if (!(*primeiro)) printf(" ");
        printf("%d", raiz->valor);
        *primeiro = 0;

        preOrdem(raiz->esq, primeiro);
        preOrdem(raiz->dir, primeiro);
    }
}

void emOrdem(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        emOrdem(raiz->esq, primeiro);

        if (!(*primeiro)) printf(" ");
        printf("%d", raiz->valor);
        *primeiro = 0;

        emOrdem(raiz->dir, primeiro);
    }
}

void posOrdem(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        posOrdem(raiz->esq, primeiro);
        posOrdem(raiz->dir, primeiro);

        if (!(*primeiro)) printf(" ");
        printf("%d", raiz->valor);
        *primeiro = 0;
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
    int T, N, valor;

    scanf("%d", &T);

    for (int i = 1; i <= T; i++) {
        struct No *raiz = NULL;

        scanf("%d", &N);

        for (int j = 0; j < N; j++) {
            scanf("%d", &valor);
            raiz = inserir(raiz, valor);
        }

        printf("Case %d:\n", i);

        int primeiro = 1;
        printf("Pre.: ");
        preOrdem(raiz, &primeiro);

        primeiro = 1;
        printf("\nIn..: ");
        emOrdem(raiz, &primeiro);

        primeiro = 1;
        printf("\nPost: ");
        posOrdem(raiz, &primeiro);

        printf("\n\n");

        liberar(raiz);
    }

    return 0;
}

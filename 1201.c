/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 06/12/2026
Objetivo    : implementar operações de inserção, remoção, busca e percursos em uma árvore binária de pesquisa
Dificuldade : acertar os percursos e nós
Uso de IA   : corrigir erros na função de remoção
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

    if (valor <= raiz->valor) {
        raiz->esq = inserir(raiz->esq, valor);
    } else {
        raiz->dir = inserir(raiz->dir, valor);
    }

    return raiz;
}

int buscar(struct No *raiz, int valor) {
    if (raiz == NULL) {
        return 0;
    }

    if (raiz->valor == valor) {
        return 1;
    }

    if (valor < raiz->valor) {
        return buscar(raiz->esq, valor);
    }

    return buscar(raiz->dir, valor);
}

struct No *remover(struct No *raiz, int valor) {
    if (raiz == NULL) {
        return NULL;
    }

    if (valor < raiz->valor) {
        raiz->esq = remover(raiz->esq, valor);
    } else if (valor > raiz->valor) {
        raiz->dir = remover(raiz->dir, valor);
    } else {
        struct No *aux;

        if (raiz->esq == NULL) {
            aux = raiz->dir;
            free(raiz);
            return aux;
        }

        if (raiz->dir == NULL) {
            aux = raiz->esq;
            free(raiz);
            return aux;
        }

        aux = raiz->esq;

        while (aux->dir != NULL) {
            aux = aux->dir;
        }

        raiz->valor = aux->valor;
        raiz->esq = remover(raiz->esq, aux->valor);
    }

    return raiz;
}

void infixa(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        infixa(raiz->esq, primeiro);

        if (!(*primeiro)) printf(" ");
        printf("%d", raiz->valor);
        *primeiro = 0;

        infixa(raiz->dir, primeiro);
    }
}

void prefixa(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        if (!(*primeiro)) printf(" ");
        printf("%d", raiz->valor);
        *primeiro = 0;

        prefixa(raiz->esq, primeiro);
        prefixa(raiz->dir, primeiro);
    }
}

void posfixa(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        posfixa(raiz->esq, primeiro);
        posfixa(raiz->dir, primeiro);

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
    struct No *raiz = NULL;
    char comando[15];
    int valor;

    while (scanf("%s", comando) != EOF) {

        if (strcmp(comando, "I") == 0) {
            scanf("%d", &valor);
            raiz = inserir(raiz, valor);
        }

        else if (strcmp(comando, "R") == 0) {
            scanf("%d", &valor);
            raiz = remover(raiz, valor);
        }

        else if (strcmp(comando, "P") == 0) {
            scanf("%d", &valor);

            if (buscar(raiz, valor)) {
                printf("%d existe\n", valor);
            } else {
                printf("%d nao existe\n", valor);
            }
        }

        else if (strcmp(comando, "INFIXA") == 0) {
            int primeiro = 1;
            infixa(raiz, &primeiro);
            printf("\n");
        }

        else if (strcmp(comando, "PREFIXA") == 0) {
            int primeiro = 1;
            prefixa(raiz, &primeiro);
            printf("\n");
        }

        else if (strcmp(comando, "POSFIXA") == 0) {
            int primeiro = 1;
            posfixa(raiz, &primeiro);
            printf("\n");
        }
    }

    liberar(raiz);

    return 0;
}
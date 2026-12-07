/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 05/12/2026
Objetivo    : operações em abp, com inserçao e busca
Dificuldade : inserção de valores
Uso de IA   : corrigir erros e sugerir melhorias
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct No {
    char valor;
    struct No *esq;
    struct No *dir;
};

struct No *inserir(struct No *raiz, char valor) {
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

int buscar(struct No *raiz, char valor) {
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

void infixa(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        infixa(raiz->esq, primeiro);

        if (!(*primeiro)) printf(" ");
        printf("%c", raiz->valor);
        *primeiro = 0;

        infixa(raiz->dir, primeiro);
    }
}

void prefixa(struct No *raiz, int *primeiro) {
    if (raiz != NULL) {
        if (!(*primeiro)) printf(" ");
        printf("%c", raiz->valor);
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
        printf("%c", raiz->valor);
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
    char comando[10];
    char valor;

    while (scanf("%s", comando) != EOF) {

        if (strcmp(comando, "I") == 0) {
            scanf(" %c", &valor);
            raiz = inserir(raiz, valor);
        }

        else if (strcmp(comando, "P") == 0) {
            scanf(" %c", &valor);

            if (buscar(raiz, valor)) {
                printf("%c existe\n", valor);
            } else {
                printf("%c nao existe\n", valor);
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
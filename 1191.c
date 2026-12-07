/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 05/12/2026
Objetivo    : reconstruir árvore binária usando os prefixo e infixo e imprimir o percurso posfixo
Dificuldade : reconstruir os lados da arvore com a recursão
Uso de IA   : corrigir a funcao recursiva
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

char prefixo[30], infixo[30];
int pos;

void posfixa(int inicio, int fim) {
    if (inicio > fim) {
        return;
    }

    char raiz = prefixo[pos++];

    int meio = inicio;

    while (infixo[meio] != raiz) {
        meio++;
    }

    posfixa(inicio, meio - 1);
    posfixa(meio + 1, fim);

    printf("%c", raiz);
}

int main() {
    while (scanf("%s %s", prefixo, infixo) != EOF) {
        pos = 0;

        int tamanho = strlen(prefixo);

        posfixa(0, tamanho - 1);
        printf("\n");
    }

    return 0;
}
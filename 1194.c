/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitória Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 05/12/2026
Objetivo    : usar prefixo e infixo de uma árvore binária para decobrir seu percurso pós-fixo
Dificuldade : erros de recursão
Uso de IA   : localizar e corrigir erros 
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <string.h>

char prefixo[55], infixo[55];
int pos;

void posOrdem(int inicio, int fim) {
    if (inicio > fim) {
        return;
    }

    char raiz = prefixo[pos];
    pos++;

    int meio = inicio;

    while (infixo[meio] != raiz) {
        meio++;
    }

    posOrdem(inicio, meio - 1);
    posOrdem(meio + 1, fim);

    printf("%c", raiz);
}

int main() {
    int T, N;

    scanf("%d", &T);

    while (T--) {
        scanf("%d %s %s", &N, prefixo, infixo);

        pos = 0;

        posOrdem(0, N - 1);

        printf("\n");
    }

    return 0;
}

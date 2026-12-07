/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Vitoria Mota Reis
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 06/12/2026
Objetivo    : substituir valores negativos ou iguais a 0 por 1 utilizando ponteiros apenas
Dificuldade : pensar em como nao usar apenas ponteiros para acessar os elementos
Uso de IA   : corrigir erros
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int vetor[10];
    int *p = vetor;

    for (int i = 0; i < 10; i++) {
        scanf("%d", p + i);

        if (*(p + i) <= 0) {
            *(p + i) = 1;
        }
    }

    for (int i = 0; i < 10; i++) {
        printf("X[%d] = %d\n", i, *(p + i));
    }

    return 0;
}
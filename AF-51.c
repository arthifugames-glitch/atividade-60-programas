#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int i = 10;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-51 - Regressão Decrescente                            *");
    printf("\n************************\n");

    do {
        printf("%d ", i);
        i--;
    } while (i >= 1);
    printf("\n");
    return 0;
}

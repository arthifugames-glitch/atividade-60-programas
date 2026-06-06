#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-26 - Contagem Automática (1 a 10)                     *");
    printf("\n************************\n");

    for (int i = 1; i <= 10; i++) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}

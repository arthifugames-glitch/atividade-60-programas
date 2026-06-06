#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int soma = 0;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-28 - Somatório (1 a 100)                              *");
    printf("\n************************\n");

    for (int i = 1; i <= 100; i++) {
        soma += i;
    }
    printf("A soma total é: %d\n", soma);
    return 0;
}

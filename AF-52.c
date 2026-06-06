#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n, soma = 0;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-52 - Soma Condicionada                                *");
    printf("\n************************\n");

    do {
        printf("Digite um número: ");
        scanf("%d", &n);
        soma += n;
    } while (n % 10 != 0);

    printf("Soma total: %d\n", soma);
    return 0;
}


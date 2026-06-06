#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n, i = 1, div = 0;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-41 - Teste de Primalidade (While)                     *");
    printf("\n************************\n");

    printf("Informe um número: ");
    scanf("%d", &n);

    while (i <= n) {
        if (n % i == 0) div++;
        i++;
    }

    if (div == 2) printf("O número é primo.\n");
    else printf("O número não é primo.\n");

    return 0;
}

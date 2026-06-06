#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n, div = 0;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-34 - Testador de Primalidade                          *");
    printf("\n************************\n");

    printf("Digite um número: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) div++;
    }

    if (div == 2) printf("O número %d é primo.\n", n);
    else printf("O número %d não é primo.\n", n);

    return 0;
}


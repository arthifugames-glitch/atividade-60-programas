#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n;
    long long fat = 1;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-30 - Cálculo de Fatorial                              *");
    printf("\n************************\n");

    printf("Digite um número: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        fat *= i;
    }
    printf("O fatorial de %d é %lld\n", n, fat);
    return 0;
}

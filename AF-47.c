#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n, i = 1;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-47 - Tabuada Interativa                               *");
    printf("\n************************\n");

    printf("Escolha o número: ");
    scanf("%d", &n);

    do {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);
    return 0;
}

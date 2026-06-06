#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n, t1 = 0, t2 = 1, prox;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-35 - Gerador de Sequência de Fibonacci                *");
    printf("\n************************\n");

    printf("Digite a quantidade de termos: ");
    scanf("%d", &n);

    printf("Série: ");
    for (int i = 1; i <= n; i++) {
        printf("%d ", t1);
        prox = t1 + t2;
        t1 = t2;
        t2 = prox;
    }
    printf("\n");

    return 0;
}

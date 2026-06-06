#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int val;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-50 - Depósito Obrigatório                             *");
    printf("\n************************\n");

    do {
        printf("Insira um valor maior que zero: ");
        scanf("%d", &val);
    } while (val <= 0);

    printf("Valor %d aceito pelo sistema.\n", val);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int senha;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-49 - Acesso ao Laboratório                            *");
    printf("\n************************\n");

    do {
        printf("Digite a senha numérica correta: ");
        scanf("%d", &senha);
    } while (senha != 1111);

    printf("Acesso liberado!\n");
    return 0;
}

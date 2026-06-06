
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char c;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-53 - Confirmação de Saída                             *");
    printf("\n************************\n");

    do {
        printf("Operação realizada. Deseja sair? (s para sim): ");
        fflush(stdin);
        scanf(" %c", &c);
    } while (c != 's');

    return 0;
}

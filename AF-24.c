#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int idade;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-24 - Verificador de Idade Eleitoral                   *");
    printf("\n************************\n");

    printf("Informe sua idade: ");
    scanf("%d", &idade);

    if (idade >= 16) printf("Status: Você já possui idade para votar.\n");
    else printf("Status: Você ainda não pode votar.\n");

    return 0;
}

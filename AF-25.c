#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float media;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-25 - Validador Acadêmico                              *");
    printf("\n************************\n");

    printf("Digite a média final: ");
    scanf("%f", &media);

    if (media >= 7) printf("Resultado: Aprovado.\n");
    else if (media >= 5) printf("Resultado: Em recuperação.\n");
    else printf("Resultado: Reprovado.\n");

    return 0;
}

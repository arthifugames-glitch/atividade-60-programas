#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float num, soma = 0;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-37 - Somatório Dinâmico                               *");
    printf("\n************************\n");

    printf("Digite um número (0 para sair): ");
    scanf("%f", &num);

    while (num != 0) {
        soma += num;
        printf("Digite o próximo número (0 para sair): ");
        scanf("%f", &num);
    }

    printf("A soma total dos valores digitados é: %.2f\n", soma);
    return 0;
}

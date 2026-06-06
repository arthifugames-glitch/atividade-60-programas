#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float num, maior = -1;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-55 - Monitor de Maior Valor                           *");
    printf("\n************************\n");

    do {
        printf("Digite um número (negativo para encerrar): ");
        scanf("%f", &num);
        if (num >= 0 && num > maior) maior = num;
    } while (num >= 0);

    if (maior != -1) printf("O maior valor positivo informado foi: %.2f\n", maior);
    else printf("Nenhum número positivo foi digitado.\n");

    return 0;
}


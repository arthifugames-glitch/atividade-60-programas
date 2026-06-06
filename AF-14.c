#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float a, b, c;

    printf("\n************************");
    printf("\n* Aluno: arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-14 - Tipo de Triângulo                                *");
    printf("\n************************\n");

    printf("Digite os três lados do triângulo: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == b && b == c) {
        printf("Resultado: Triângulo Equilátero\n");
    } else if (a == b || a == c || b == c) {
        printf("Resultado: Triângulo Isósceles\n");
    } else {
        printf("Resultado: Triângulo Escaleno\n");
    }

    return 0;
}

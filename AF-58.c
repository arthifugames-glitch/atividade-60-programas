#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float v1, v2;
    char op;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-58 - Calculadora de Bolso                             *");
    printf("\n************************\n");

    printf("Digite o 1º valor: "); scanf("%f", &v1);
    printf("Digite a operação (+, -, *, /): "); scanf(" %c", &op);
    printf("Digite o 2º valor: "); scanf("%f", &v2);

    switch(op) {
        case '+': printf("Resultado: %.2f\n", v1 + v2); break;
        case '-': printf("Resultado: %.2f\n", v1 - v2); break;
        case '*': printf("Resultado: %.2f\n", v1 * v2); break;
        case '/': 
            if (v2 != 0) printf("Resultado: %.2f\n", v1 / v2);
            else printf("Erro: Divisão por zero!\n");
            break;
        default: printf("Operação matemática não reconhecida.\n");
    }
    return 0;
}

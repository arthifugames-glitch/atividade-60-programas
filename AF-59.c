#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char placa;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-59 - Navegação de Robô                                *");
    printf("\n************************\n");

    printf("Letra da placa (N, S, L, O): ");
    scanf(" %c", &placa);

    switch(placa) {
        case 'N': case 'n': printf("Comando: Seguir para o Norte.\n"); break;
        case 'S': case 's': printf("Comando: Seguir para o Sul.\n"); break;
        case 'L': case 'l': printf("Comando: Virar à Leste (Direita).\n"); break;
        case 'O': case 'o': printf("Comando: Virar à Oeste (Esquerda).\n"); break;
        default: printf("Comando inválido! Pare o robô.\n");
    }
    return 0;
}


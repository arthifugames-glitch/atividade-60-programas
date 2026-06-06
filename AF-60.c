#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int dia;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-60 - Controle de Acesso Predial                       *");
    printf("\n************************\n");

    printf("Informe o dia da semana (1-7): ");
    scanf("%d", &dia);

    switch(dia) {
        case 2: case 3: case 4: case 5: case 6:
            printf("Status: Dia Útil. Acesso liberado para o trabalho.\n");
            break;
        case 1: case 7:
            printf("Status: Fim de Semana. Prédio fechado.\n");
            break;
        default:
            printf("Status: Número de dia inválido.\n");
    }
    return 0;
}

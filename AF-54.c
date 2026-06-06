#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int nivel;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-54 - Validador de Dificuldade                         *");
    printf("\n************************\n");

    do {
        printf("Escolha a dificuldade (1 a 5): ");
        scanf("%d", &nivel);
    } while (nivel < 1 || nivel > 5);

    printf("Nível %d selecionado.\n", nivel);
    return 0;
}

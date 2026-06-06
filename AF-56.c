#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int opt;

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-56 - Totem de Atendimento                             *");
    printf("\n************************\n");

    printf("Escolha seu combo (1-4):\n1: Combo Hambúrguer\n2: Combo Pizza\n3: Combo Salada\n4: Combo Frango\nOpção: ");
    scanf("%d", &opt);

    switch(opt) {
        case 1: printf("Prato: Combo Hambúrguer + Batata + Refri - R$ 30,00\n"); break;
        case 2: printf("Prato: Combo Pizza Brotinho + Refri - R$ 25,00\n"); break;
        case 3: printf("Prato: Combo Salada + Suco Natural - R$ 22,00\n"); break;
        case 4: printf("Prato: Combo Balde de Frango + Molho - R$ 35,00\n"); break;
        default: printf("Opção inválida! Escolha de 1 a 4.\n");
    }
    return 0;
}

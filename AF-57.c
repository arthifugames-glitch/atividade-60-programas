#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char cor[20];

    printf("\n************************");
    printf("\n* Aluno: Arthur fabian - RA: [0028343]                    *");
    printf("\n* Programa AF-57 - Lógica do Urso (IF/ELSE)                         *");
    printf("\n************************\n");

    printf("Cor acesa (Verde/Amarelo/Vermelho): ");
    scanf("%s", cor);

    // Conforme diretriz: Uso obrigatório de if/else com strcmp em vez de switch
    if (strcmp(cor, "Verde") == 0) {
        printf("Urso: \"Vamos brincar lá fora!\"\n");
    } else if (strcmp(cor, "Amarelo") == 0) {
        printf("Urso: \"Estou ficando com soninho...\"\n");
    } else if (strcmp(cor, "Vermelho") == 0) {
        printf("Urso: \"Estou com fome, hora do lanche!\"\n");
    } else {
        printf("Mensagem: Cor desconhecida.\n");
    }
    return 0;
}

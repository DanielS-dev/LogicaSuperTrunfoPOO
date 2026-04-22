#include "Utils.h"
#include <cstdio>

void Utils::limparBuffer() {
    while (getchar() != '\n');
}

int Utils::menu(Atributo atributos[], int total) {
    printf("\nEscolha o primeiro atributo para comparação:\n\n");
    printf("Sair - 0\n");
    for (int i = 0; i < total; i++)
        printf("%s - %d\n", atributos[i].nome, i + 1);

    int opcao;
    printf("\nDigite a opção desejada: ");
    while (scanf("%i", &opcao) != 1) {
        limparBuffer();
        printf("Entrada inválida! Digite um número: ");
    }
    limparBuffer();
    printf("\n");
    return opcao;
}

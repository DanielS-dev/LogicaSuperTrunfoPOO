#include "Comparador.h"
#include <cstdio>
#include <cstdlib>

int Comparador::compararAtributo(float a, float b) {
    if (a > b) return 1;
    if (a < b) return 2;
    return 0;
}

void Comparador::compararEAtribuir(float a, float b, int &pontos1, int &pontos2) {
    int resultado = compararAtributo(a, b);
    if (resultado == 1) pontos1++;
    else if (resultado == 2) pontos2++;
}

void Comparador::imprimirVencedor(int pontos1, int pontos2) {
    if (pontos1 == pontos2) printf("Empate!\n");
    else if (pontos1 > pontos2) printf("A Carta 1 venceu!\n");
    else printf("A Carta 2 venceu!\n");
    system("pause");
}

void Comparador::comparar(
    const char *nomeAtributo1, const char *nomeAtributo2,
    float carta1_atributo1, float carta2_atributo1,
    float carta1_atributo2, float carta2_atributo2,
    int &pontos1, int &pontos2
) {
    printf("Usando os atributos %s e %s para comparação\n", nomeAtributo1, nomeAtributo2);
    printf("%s da Cidade 1: %.2f\n", nomeAtributo1, carta1_atributo1);
    printf("%s da Cidade 2: %.2f\n", nomeAtributo1, carta2_atributo1);
    printf("%s da Cidade 1: %.2f\n", nomeAtributo2, carta1_atributo2);
    printf("%s da Cidade 2: %.2f\n", nomeAtributo2, carta2_atributo2);

    float soma1 = carta1_atributo1 + carta1_atributo2;
    float soma2 = carta2_atributo1 + carta2_atributo2;

    compararEAtribuir(carta1_atributo1, carta2_atributo1, pontos1, pontos2);
    compararEAtribuir(carta1_atributo2, carta2_atributo2, pontos1, pontos2);
    compararEAtribuir(soma1, soma2, pontos1, pontos2);

    imprimirVencedor(pontos1, pontos2);
}

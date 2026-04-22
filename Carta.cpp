#include "Carta.h"
#include "Utils.h"
#include <cstdio>
#include <cstring>

void Carta::ler() {
    printf("\nDigite os dados da Carta!\n\n");

    printf("Digite o Estado da carta (Abreviação, ex: SP - São Paulo): ");
    scanf(" %2s", estado);
    Utils::limparBuffer();

    while (strlen(estado) != 2) {
        printf("\nO Estado deve ter exatamente 2 caracteres!\n");
        printf("Digite o estado da carta novamente: ");
        scanf(" %2s", estado);
        Utils::limparBuffer();
    }

    printf("Digite o Código da carta: ");
    scanf(" %2s", codigoDaCarta);
    Utils::limparBuffer();

    while (strlen(codigoDaCarta) != 2) {
        printf("\nO código deve ter exatamente 2 caracteres!\n");
        printf("Digite o código da carta novamente: ");
        scanf(" %2s", codigoDaCarta);
        Utils::limparBuffer();
    }

    printf("Digite o Nome da cidade: ");
    fgets(nomeDaCidade, 51, stdin);

    if (strcspn(nomeDaCidade, "\n") == 50)
        Utils::limparBuffer();

    nomeDaCidade[strcspn(nomeDaCidade, "\n")] = '\0';

    printf("Digite a quantidade da População da cidade: ");
    while (scanf("%lu", &populacao) != 1 || populacao == 0) {
        Utils::limparBuffer();
        if (populacao == 0)
            printf("\nA quantidade da População não pode ser 0!\n");
        else
            printf("\nEntrada Inválida! Digite apenas números.\n");
        printf("Digite novamente a quantidade da População da cidade: ");
    }
    Utils::limparBuffer();

    printf("Digite a Área em KM da cidade: ");
    while (scanf("%f", &areaEmKM) != 1 || areaEmKM == 0) {
        Utils::limparBuffer();
        if (areaEmKM == 0)
            printf("\nA Área em KM não pode ser 0!\n");
        else
            printf("\nEntrada Inválida! Digite apenas números.\n");
        printf("Digite novamente a Área em KM da cidade: ");
    }
    Utils::limparBuffer();

    printf("Digite o PIB da cidade: ");
    while (scanf("%f", &PIB) != 1 || PIB == 0) {
        Utils::limparBuffer();
        if (PIB == 0)
            printf("\nA quantidade do PIB não pode ser 0!\n");
        else
            printf("\nEntrada Inválida! Digite apenas números.\n");
        printf("Digite novamente a quantidade do PIB da cidade: ");
    }
    Utils::limparBuffer();

    printf("Digite o numero de Pontos Turísticos da cidade: ");
    while (scanf("%i", &numeroDePontosTuristicos) != 1) {
        Utils::limparBuffer();
        printf("\nEntrada Inválida! Digite apenas números.\n");
        printf("Digite novamente a quantidade de Pontos Turísticos da cidade: ");
    }
    Utils::limparBuffer();

    densidadePopulacional = (float)populacao / areaEmKM;
    PIBPerCapita = PIB / (float)populacao;
}

void Carta::exibir(int numero) const {
    printf("\nCarta número %i!\n\n", numero);
    printf("Estado: %s\n", estado);
    printf("Código da Carta: %s\n", codigoDaCarta);
    printf("Nome da Cidade: %s\n", nomeDaCidade);
    printf("Quantidade da População: %lu\n", populacao);
    printf("Área em KM: %.2f\n", areaEmKM);
    printf("PIB: %.2f\n", PIB);
    printf("Número de Pontos Turísticos: %i\n", numeroDePontosTuristicos);
    printf("Densidade Populacional: %.2f\n", densidadePopulacional);
    printf("PIB per Capita: %.2f\n", PIBPerCapita);
}

float Carta::getPopulacao() const { return (float)populacao; }
float Carta::getAreaEmKM() const { return areaEmKM; }
float Carta::getPIB() const { return PIB; }
float Carta::getNumeroDePontosTuristicos() const { return (float)numeroDePontosTuristicos; }
float Carta::getDensidadePopulacional() const { return densidadePopulacional; }
float Carta::getPIBPerCapita() const { return PIBPerCapita; }

#include <cstdio>
#include <cstdlib>
#include <locale.h>

#include "Carta.h"
#include "Atributo.h"
#include "Comparador.h"
#include "Utils.h"

int main() {
    setlocale(LC_ALL, ".UTF-8");

    Carta cartas[2];
    cartas[0].ler();
    cartas[1].ler();

    // Exibe as cartas cadastradas
    printf("\nCartas Cadastradas:\n");
    for (int i = 0; i < 2; i++)
        cartas[i].exibir(i + 1);

    // Monta tabela de atributos para comparação
    Atributo atributos[] = {
        {"População",             cartas[0].getPopulacao(),               cartas[1].getPopulacao()},
        {"Área em KM²",           cartas[0].getAreaEmKM(),                cartas[1].getAreaEmKM()},
        {"PIB",                   cartas[0].getPIB(),                     cartas[1].getPIB()},
        {"Pontos Turísticos",     cartas[0].getNumeroDePontosTuristicos(), cartas[1].getNumeroDePontosTuristicos()},
        {"Densidade Populacional",cartas[0].getDensidadePopulacional(),   cartas[1].getDensidadePopulacional()},
        {"PIB per Capita",        cartas[0].getPIBPerCapita(),            cartas[1].getPIBPerCapita()},
    };

    int total = sizeof(atributos) / sizeof(atributos[0]);
    int opcao;

    do {
        int pontosCarta1 = 0, pontosCarta2 = 0;
        opcao = Utils::menu(atributos, total);

        if (opcao == 0) break;

        if (opcao < 1 || opcao > total) {
            printf("Opção Inválida!\n");
            system("pause");
            continue;
        }

        int idx1 = opcao - 1;

        // Monta lista de atributos disponíveis para o segundo atributo
        int disponiveis[5];
        int count = 0;
        printf("\nAgora escolha um segundo atributo para comparação:\n\n");
        for (int i = 0; i < total; i++) {
            if (i != idx1) {
                disponiveis[count++] = i;
                printf("%s - %d\n", atributos[i].nome, count);
            }
        }

        int opcao2;
        printf("\nDigite a opção desejada: ");
        while (scanf("%i", &opcao2) != 1 || opcao2 < 1 || opcao2 > count) {
            Utils::limparBuffer();
            printf("Opção inválida! Digite um número entre 1 e %d: ", count);
        }
        Utils::limparBuffer();

        int idx2 = disponiveis[opcao2 - 1];

        Comparador::comparar(
            atributos[idx1].nome, atributos[idx2].nome,
            atributos[idx1].valor1, atributos[idx2].valor1,
            atributos[idx1].valor2, atributos[idx2].valor2,
            pontosCarta1, pontosCarta2
        );

    } while (opcao != 0);

    return 0;
}

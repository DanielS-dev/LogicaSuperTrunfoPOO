#pragma once

#include "Atributo.h"

class Comparador {
private:
    static int compararAtributo(float a, float b);
    static void compararEAtribuir(float a, float b, int &pontos1, int &pontos2);
    static void imprimirVencedor(int pontos1, int pontos2);

public:
    static void comparar(
        const char *nomeAtributo1, const char *nomeAtributo2,
        float carta1_atributo1, float carta2_atributo1,
        float carta1_atributo2, float carta2_atributo2,
        int &pontos1, int &pontos2
    );
};

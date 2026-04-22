#pragma once

class Carta {
private:
    char estado[3];
    char codigoDaCarta[3];
    char nomeDaCidade[51];
    int numeroDePontosTuristicos;
    unsigned long int populacao;
    float areaEmKM;
    float PIB;
    float densidadePopulacional;
    float PIBPerCapita;

public:
    void ler();
    void exibir(int numero) const;

    float getPopulacao() const;
    float getAreaEmKM() const;
    float getPIB() const;
    float getNumeroDePontosTuristicos() const;
    float getDensidadePopulacional() const;
    float getPIBPerCapita() const;
};

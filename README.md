# Super Trunfo — C++

Implementação do jogo Super Trunfo com cidades brasileiras, desenvolvida em C++ com orientação a objetos.

O projeto é uma migração da versão original em C (`logicaSuperTrunfo.c`), reestruturada com separação de responsabilidades em classes.

---

## Funcionalidades

- Cadastro de 2 cartas com dados de cidades (estado, código, nome, população, área, PIB, pontos turísticos)
- Cálculo automático de Densidade Populacional e PIB per Capita
- Exibição das cartas cadastradas antes da comparação
- Menu interativo para escolha de dois atributos para comparação
- Comparação baseada nos dois atributos individualmente e na soma de ambos (3 pontos no total)
- Validação de todas as entradas do usuário (tipo, tamanho e valor)
- Loop de jogo — permite múltiplas comparações por sessão
- Opção de sair a qualquer momento

---

## Estrutura do Projeto

```
cpp/
├── Carta.h           # Declaração da classe Carta
├── Carta.cpp         # Leitura, exibição e getters dos dados da carta
├── Atributo.h        # Struct Atributo (nome + valores para comparação)
├── Comparador.h      # Declaração da classe Comparador
├── Comparador.cpp    # Lógica de comparação, pontuação e resultado
├── Utils.h           # Declaração dos utilitários
├── Utils.cpp         # limparBuffer() e menu()
└── main.cpp          # Ponto de entrada do programa
```

---

## Como Compilar

Necessário: compilador `g++` com suporte a C++11 ou superior.

```bash
cd cpp
g++ main.cpp Carta.cpp Comparador.cpp Utils.cpp -o superTrunfo
```

### Executar

**Linux/macOS:**
```bash
./superTrunfo
```

**Windows:**
```bash
superTrunfo.exe
```

---

## Como Jogar

1. Informe os dados da **Carta 1** (estado, código, cidade, população, área, PIB, pontos turísticos)
2. Informe os dados da **Carta 2**
3. As cartas cadastradas são exibidas com todos os atributos
4. Escolha o **primeiro atributo** para comparação no menu
5. Escolha o **segundo atributo** (o atributo já escolhido não aparece novamente)
6. O resultado é calculado com base em 3 pontos:
   - Comparação do atributo 1
   - Comparação do atributo 2
   - Comparação da soma dos dois atributos
7. O vencedor é exibido — repita ou escolha **0 para sair**

---

## Atributos Disponíveis para Comparação

| # | Atributo              |
|---|-----------------------|
| 1 | População             |
| 2 | Área em KM²           |
| 3 | PIB                   |
| 4 | Pontos Turísticos     |
| 5 | Densidade Populacional|
| 6 | PIB per Capita        |

---

## Versão Original em C

O arquivo `logicaSuperTrunfo.c` na raiz do repositório contém a implementação original em C procedural, desenvolvida como base para este projeto.

---

## Tecnologias

- C++11
- Compilador GCC (g++)

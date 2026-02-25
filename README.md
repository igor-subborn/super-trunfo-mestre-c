# Desafio Super Trunfo - Países (Nível Mestre)

Olá! Eu passei por este desafio de **Super Trunfo - Países**. Aqui mostro a minha implementação do **nível Mestre**, criando um sistema completo de cadastro, análise e comparação de cartas.

Este repositório contém um programa em C onde faço o **cadastro de cartas** usando `scanf` para ler os valores e `printf` para exibir os resultados. Também implemento **cálculos automáticos** de propriedades derivadas e um **sistema de comparação** entre cartas. O objetivo é familiarizar-me com entrada/saída de dados, estruturas, operações matemáticas, operadores relacionais e manipulação de grandes números com precisão.

## 🧩 O que eu construí

- Um sistema robusto para cadastrar e comparar cartas de cidades de um país fictício.
- Cada carta representa uma cidade e possui propriedades básicas:
  - **População**
  - **Área**
  - **PIB**
  - **Número de pontos turísticos**
- As cartas são codificadas com uma letra (A–H) para o estado e um número (1–4) para a cidade (por exemplo, `A01`, `B03`).

### 📈 Propriedades Calculadas

Além das propriedades básicas, meu programa calcula automaticamente:
- **Densidade Populacional:** Resultado da divisão entre população e área
- **PIB per Capita:** Resultado da divisão entre PIB total e população

Essas propriedades são calculadas em tempo real e exibidas junto com os dados básicos, oferecendo uma análise mais completa de cada cidade.

### ⚔️ Sistema de Comparação de Cartas

O grande diferencial do nível Mestre é a **comparação inteligente entre cartas**, implementada com operadores relacionais:

- **Super Poder:** Soma de todas as propriedades numéricas de uma carta, determinando o poder geral da mesma.
- **Comparação por Propriedades:**
  - **Densidade Populacional:** Vence a carta com o **menor** valor (cidades mais vazias)
  - **Todas as outras propriedades:** Vence a carta com o **maior** valor
- O programa utiliza operadores relacionais (`<`, `>`, `<=`, `>=`, `==`) para comparar as cartas e determinar a vencedora em cada categoria.
- Os resultados das comparações são exibidos de forma clara, indicando qual carta vence em cada aspecto.

## 🛠️ Como usar

```bash
gcc SuperTrunfoMestre.c -o SuperTrunfoMestre
./SuperTrunfoMestre
```

Boa programação!

*— Igor-Subborn*

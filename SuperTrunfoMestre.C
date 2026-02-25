#include <stdio.h>
#include <string.h>

// Desafio Super Trunfo - Países

int main() {
  // Área para definição das variáveis para armazenar as propriedades das cidades
  char estado1[3];
  char estado2[3];
  char cod_carta1[5];
  char cod_carta2[5];
  char nome_cidade1[30];
  char nome_cidade2[30];
  unsigned long int populacao1;
  unsigned long int populacao2;
  float area1;
  float area2;
  float pib1;
  float pib2;
  int n_pontos_tur1;
  int n_pontos_tur2;

  // Área para entrada de dados
  printf("\n-- Primeira Carta --\n");

  printf("Estado: ");
  scanf("%2s", estado1);
  printf("Código da Carta: ");
  scanf("%4s", cod_carta1);

  // Nome da Cidade podendo conter espaços
  getchar();  // Limpa o \n que ficou no buffer
  printf("Nome da Cidade: ");
  fgets(nome_cidade1, sizeof(nome_cidade1), stdin);
  nome_cidade1[strcspn(nome_cidade1, "\n")] = '\0';

  printf("População da Cidade: ");
  scanf("%lu", &populacao1);
  printf("Área em km²: ");
  scanf("%f", &area1);
  printf("PIB do Estado: ");
  scanf("%f", &pib1);
  printf("Número de Pontos Turisticos da Cidade: ");
  scanf("%d", &n_pontos_tur1);

  // Segunda Entrada de Dados
  printf("\n-- Segunda Carta --\n");
  printf("Estado: ");
  scanf("%2s", estado2);

  printf("Código da Carta: ");
  scanf("%4s", cod_carta2);

  // Nome da Cidade podendo conter espaços
  getchar();  // Limpa o \n que ficou no buffer
  printf("Nome da Cidade: ");
  fgets(nome_cidade2, sizeof(nome_cidade2), stdin);
  nome_cidade2[strcspn(nome_cidade2, "\n")] = '\0';

  printf("População da Cidade: ");
  scanf("%lu", &populacao2);
  printf("Área em km²: ");
  scanf("%f", &area2);
  printf("PIB do Estado: ");
  scanf("%f", &pib2);
  printf("Número de Pontos Turisticos da Cidade: ");
  scanf("%d", &n_pontos_tur2);

  // Cálculo da Densidade Populacional e PIB per Capita
  float densidade_pop1 = (float) populacao1 / area1;
  float pib_per_capita1 = (float)pib1 / populacao1;
  float densidade_pop2 = (float)populacao2 / area2;
  float pib_per_capita2 = (float)pib2 / populacao2;

  // Calculo do Super Poder de cada Carta
  float super_poder1 = (float) populacao1 + area1 + pib1 + n_pontos_tur1 + pib_per_capita1 + (1 / densidade_pop1);
  float super_poder2 = (float) populacao2 + area2 + pib2 + n_pontos_tur2 + pib_per_capita2 + (1 / densidade_pop2);

  // Área para exibição dos ganhadores
  printf("\n\n-- Disputas por Propriedade --\n");
  printf("População da Cidade: %d\n", populacao1 > populacao2);
  printf("Área em km²: %d\n", area1 > area2);
  printf("PIB do Estado: %d\n", pib1 > pib2);
  printf("Número de Pontos Turisticos da Cidade: %d\n", n_pontos_tur1 > n_pontos_tur2);
  printf("Densidade Populacional: %d\n", densidade_pop1 < densidade_pop2);
  printf("PIB per Capita: %d\n", pib_per_capita1 > pib_per_capita2);
  printf("Super Poder: %d\n", super_poder1 > super_poder2);

  return 0;
} 
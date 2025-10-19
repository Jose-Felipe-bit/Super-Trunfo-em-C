// Jogo de Trunfo em C - nível fácil

#include <stdio.h>

int main()
{
  // Declaração das variáveis para a Carta 1
  char estado1;
  char codigo1[4];
  char nomeCidade1[50];
  unsigned long int populacao1;
  float area1;
  float pib1;
  int pontosTuristicos1;
  float densidade1;
  float pibPerCapita1;

  // Declaração das variáveis para a Carta 2
  char estado2;
  char codigo2[4];
  char nomeCidade2[50];
  unsigned long int populacao2;
  float area2;
  float pib2;
  int pontosTuristicos2;
  float densidade2;
  float pibPerCapita2;

  // Leitura dos dados da Carta 1
  printf("Cadastro da Carta 1:\n");
  printf("Digite o Estado (A-H): ");
  scanf(" %c", &estado1);
  printf("Digite o Codigo da Carta (ex: A01): ");
  scanf("%s", codigo1);
  printf("Digite o Nome da Cidade: ");
  scanf(" %[^\n]", nomeCidade1);
  printf("Digite a Populacao: ");
  scanf("%lu", &populacao1);
  printf("Digite a Area (em km²): ");
  scanf("%f", &area1);
  printf("Digite o PIB (em bilhões): ");
  scanf("%f", &pib1);
  printf("Digite o Numero de Pontos Turisticos: ");
  scanf("%d", &pontosTuristicos1);

  // Cálculos da Carta 1
  densidade1 = populacao1 / area1;
  pibPerCapita1 = (pib1 * 1000000000) / populacao1;

  printf("\n");

  // Leitura dos dados da Carta 2
  printf("Cadastro da Carta 2:\n");
  printf("Digite o Estado (A-H): ");
  scanf(" %c", &estado2);
  printf("Digite o Codigo da Carta (ex: B02): ");
  scanf("%s", codigo2);
  printf("Digite o Nome da Cidade: ");
  scanf(" %[^\n]", nomeCidade2);
  printf("Digite a Populacao: ");
  scanf("%lu", &populacao2);
  printf("Digite a Area (em km²): ");
  scanf("%f", &area2);
  printf("Digite o PIB (em bilhões): ");
  scanf("%f", &pib2);
  printf("Digite o Numero de Pontos Turisticos: ");
  scanf("%d", &pontosTuristicos2);

  // Cálculos da Carta 2
  densidade2 = populacao2 / area2;
  pibPerCapita2 = (pib2 * 1000000000) / populacao2;

  printf("\n");

  // Exemplo: Comparar o atributo População
  printf("Comparacao de cartas (Atributo: Populacao):\n\n");

  printf("Carta 1 - %s (%c): %lu\n", nomeCidade1, estado1, populacao1);
  printf("Carta 2 - %s (%c): %lu\n\n", nomeCidade2, estado2, populacao2);

  if (populacao1 > populacao2)
  {
    printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
  }
  else if (populacao2 > populacao1)
  {
    printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
  }
  else
  {
    printf("Resultado: Empate!\n");
  }

  return 0;
}

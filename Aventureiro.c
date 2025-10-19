// Jogo do Trunfo em C - nível Aventureiro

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

  // Menu interativo para escolher o atributo de comparação
  int escolha;
  printf("Escolha o atributo para comparar as cartas:\n");
  printf("1 - Populacao\n");
  printf("2 - Area\n");
  printf("3 - PIB\n");
  printf("4 - Pontos Turisticos\n");
  printf("5 - Densidade Populacional\n");
  printf("6 - PIB per Capita\n");
  printf("Opcao: ");
  scanf("%d", &escolha);

  printf("\n");

  switch (escolha)
  {
  case 1: // População
    printf("Comparacao de cartas (Atributo: Populacao):\n");
    printf("Carta 1 - %s (%c): %lu\n", nomeCidade1, estado1, populacao1);
    printf("Carta 2 - %s (%c): %lu\n", nomeCidade2, estado2, populacao2);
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
    break;
  case 2: // Área
    printf("Comparacao de cartas (Atributo: Area):\n");
    printf("Carta 1 - %s (%c): %.2f km²\n", nomeCidade1, estado1, area1);
    printf("Carta 2 - %s (%c): %.2f km²\n", nomeCidade2, estado2, area2);
    if (area1 > area2)
    {
      printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
    }
    else if (area2 > area1)
    {
      printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
    }
    else
    {
      printf("Resultado: Empate!\n");
    }
    break;
  case 3: // PIB
    printf("Comparacao de cartas (Atributo: PIB):\n");
    printf("Carta 1 - %s (%c): %.2f bilhões\n", nomeCidade1, estado1, pib1);
    printf("Carta 2 - %s (%c): %.2f bilhões\n", nomeCidade2, estado2, pib2);
    if (pib1 > pib2)
    {
      printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
    }
    else if (pib2 > pib1)
    {
      printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
    }
    else
    {
      printf("Resultado: Empate!\n");
    }
    break;
  case 4: // Pontos Turísticos
    printf("Comparacao de cartas (Atributo: Pontos Turisticos):\n");
    printf("Carta 1 - %s (%c): %d\n", nomeCidade1, estado1, pontosTuristicos1);
    printf("Carta 2 - %s (%c): %d\n", nomeCidade2, estado2, pontosTuristicos2);
    if (pontosTuristicos1 > pontosTuristicos2)
    {
      printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
    }
    else if (pontosTuristicos2 > pontosTuristicos1)
    {
      printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
    }
    else
    {
      printf("Resultado: Empate!\n");
    }
    break;
  case 5: // Densidade Populacional (menor vence)
    printf("Comparacao de cartas (Atributo: Densidade Populacional):\n");
    printf("Carta 1 - %s (%c): %.2f hab/km²\n", nomeCidade1, estado1, densidade1);
    printf("Carta 2 - %s (%c): %.2f hab/km²\n", nomeCidade2, estado2, densidade2);
    if (densidade1 < densidade2)
    {
      printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
    }
    else if (densidade2 < densidade1)
    {
      printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
    }
    else
    {
      printf("Resultado: Empate!\n");
    }
    break;
  case 6: // PIB per Capita
    printf("Comparacao de cartas (Atributo: PIB per Capita):\n");
    printf("Carta 1 - %s (%c): %.2f reais\n", nomeCidade1, estado1, pibPerCapita1);
    printf("Carta 2 - %s (%c): %.2f reais\n", nomeCidade2, estado2, pibPerCapita2);
    if (pibPerCapita1 > pibPerCapita2)
    {
      printf("Resultado: Carta 1 (%s) venceu!\n", nomeCidade1);
    }
    else if (pibPerCapita2 > pibPerCapita1)
    {
      printf("Resultado: Carta 2 (%s) venceu!\n", nomeCidade2);
    }
    else
    {
      printf("Resultado: Empate!\n");
    }
    break;
  default:
    printf("Opcao invalida!\n");
  }

  return 0;
}

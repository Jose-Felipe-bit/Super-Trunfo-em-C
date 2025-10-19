// Jogo de Trunfo em C - nível mestre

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

  densidade2 = populacao2 / area2;
  pibPerCapita2 = (pib2 * 1000000000) / populacao2;

  printf("\n");

  // Menu interativo para escolher os dois atributos
  int atributo1, atributo2;
  float val1A1, val1A2, val2A1, val2A2;

  printf("Escolha o primeiro atributo para comparar:\n");
  printf("1 - Populacao\n2 - Area\n3 - PIB\n4 - Pontos Turisticos\n5 - Densidade Populacional\n6 - PIB per Capita\nOpcao: ");
  scanf("%d", &atributo1);

  do
  {
    printf("Escolha o segundo atributo (diferente do primeiro):\n");
    printf("1 - Populacao\n2 - Area\n3 - PIB\n4 - Pontos Turisticos\n5 - Densidade Populacional\n6 - PIB per Capita\nOpcao: ");
    scanf("%d", &atributo2);
    if (atributo2 == atributo1)
      printf("Erro: escolha um atributo diferente do primeiro!\n");
  } while (atributo2 == atributo1);

  // Atribuindo os valores do primeiro atributo
  switch (atributo1)
  {
  case 1:
    val1A1 = populacao1;
    val1A2 = populacao2;
    break;
  case 2:
    val1A1 = area1;
    val1A2 = area2;
    break;
  case 3:
    val1A1 = pib1;
    val1A2 = pib2;
    break;
  case 4:
    val1A1 = pontosTuristicos1;
    val1A2 = pontosTuristicos2;
    break;
  case 5:
    val1A1 = densidade1;
    val1A2 = densidade2;
    break;
  case 6:
    val1A1 = pibPerCapita1;
    val1A2 = pibPerCapita2;
    break;
  default:
    val1A1 = val1A2 = 0;
  }

  // Atribuindo os valores do segundo atributo
  switch (atributo2)
  {
  case 1:
    val2A1 = populacao1;
    val2A2 = populacao2;
    break;
  case 2:
    val2A1 = area1;
    val2A2 = area2;
    break;
  case 3:
    val2A1 = pib1;
    val2A2 = pib2;
    break;
  case 4:
    val2A1 = pontosTuristicos1;
    val2A2 = pontosTuristicos2;
    break;
  case 5:
    val2A1 = densidade1;
    val2A2 = densidade2;
    break;
  case 6:
    val2A1 = pibPerCapita1;
    val2A2 = pibPerCapita2;
    break;
  default:
    val2A1 = val2A2 = 0;
  }

  // Comparação individual dos atributos
  int vencedorA1 = (atributo1 == 5) ? (val1A1 < val1A2 ? 1 : (val1A2 < val1A1 ? 2 : 0))
                                    : (val1A1 > val1A2 ? 1 : (val1A2 > val1A1 ? 2 : 0));
  int vencedorA2 = (atributo2 == 5) ? (val2A1 < val2A2 ? 1 : (val2A2 < val2A1 ? 2 : 0))
                                    : (val2A1 > val2A2 ? 1 : (val2A2 > val2A1 ? 2 : 0));

  // Soma dos atributos
  float soma1 = val1A1 + val2A1;
  float soma2 = val1A2 + val2A2;

  // Exibição dos resultados
  printf("\nComparacao de cartas: %s vs %s\n", nomeCidade1, nomeCidade2);

  printf("Atributo 1: %.2f vs %.2f - ", val1A1, val1A2);
  vencedorA1 == 0 ? printf("Empate!\n") : printf("Vencedor: Carta %d\n", vencedorA1);

  printf("Atributo 2: %.2f vs %.2f - ", val2A1, val2A2);
  vencedorA2 == 0 ? printf("Empate!\n") : printf("Vencedor: Carta %d\n", vencedorA2);

  printf("Soma dos atributos: %.2f vs %.2f - ", soma1, soma2);
  if (soma1 > soma2)
    printf("Carta 1 venceu!\n");
  else if (soma2 > soma1)
    printf("Carta 2 venceu!\n");
  else
    printf("Empate!\n");

  return 0;
}

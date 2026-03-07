#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades. 
// Siga os comentários para implementar cada parte do desafio.

int main() {
    // Definição das variáveis para armazenar as propriedades das cidades

    char nomeCidade[20] = "SãoPaulo";
    unsigned long int populacao = 12325000;
    float areaKm = 1521.11;
    float pib = 699.28;
    int pontosTuristicos = 50;
    float densidadeDemografica = 8102.47;
    int opcao;
    
    char nomeCidade2[20] = "RiodeJaneiro";
    unsigned long int populacao2 = 6748000;
    float areaKm2 = 1200.25;
    float pib2 = 300.50;
    int pontosTuristicos2 = 30;
    float densidadeDemografica2 = 5622.24;

    // Convertendo PIB para bilhoes de reais
    pib = pib * 1000000000;
    pib2 = pib2 * 1000000000;
    
    // Comparação de Cartas:
    // Desenvolva a lógica de comparação entre duas cartas.
    // Utilize estruturas de decisão como if, if-else para comparar atributos como população, área, PIB, etc.

    printf("### MENU DE COMPARAÇOES ###\n");
    printf("Selecione uma opção para comparar.\n");
    printf("1 - População\n");
    printf("2 - AreaKM²\n");
    printf("3 - Pib\n");
    printf("4 - Pontos Turístiscos\n");
    printf("5 - Densidade Demográfica\n");
    scanf("%d", &opcao);

    switch (opcao){
    case 1:
        printf("População Cidade %s: %d\n", nomeCidade, populacao);
        printf("População Cidade %s: %d\n", nomeCidade2, populacao2);
        if (populacao > populacao2){
            printf("População da cidade %s é maior que a da cidade %s.\n", nomeCidade, nomeCidade2);
        } else {
            printf("População da cidade %s é menor que a da cidade %s.\n", nomeCidade, nomeCidade2);
        }

        break;
    case 2:
        printf("ÁreaKM² do Cidade %s: %.2f\n", nomeCidade, areaKm);
        printf("ÁreaKM² do Cidade %s: %.2f\n", nomeCidade2, areaKm2);
        if (areaKm > areaKm2){
            printf("A ÁreaKM² da cidade %s é maior que a da cidade %s.\n", nomeCidade, nomeCidade2);
        } else {
            printf("A ÁreaKM² da cidade %s é menor que a da cidade %s.\n", nomeCidade, nomeCidade2);
        }
        break;
    case 3:
        printf("PIB da cidade %s: R$%.2f bilhões de reais.\n", nomeCidade, pib);
        printf("PIB da cidade %s: R$%.2f bilhões de reais.\n", nomeCidade2, pib2);
        if (pib > pib2){
            printf("A cidade %s tem maior PIB do que a cidade %s\n.", nomeCidade, nomeCidade2);
        } else {
            printf("A cidade %s tem menor PIB do que a cidade %s\n.", nomeCidade, nomeCidade2);
        }
        break;
    case 4:
        printf("Pontos Turísticos da cidade %s: %d\n", nomeCidade, pontosTuristicos);
        printf("Pontos Turísticos da cidade %s: %d\n", nomeCidade2, pontosTuristicos2);
        if (pontosTuristicos > pontosTuristicos2){
            printf("A cidade %s tem mais pontos turísticos do que a cidade %s.\n", nomeCidade, nomeCidade2);
        }  
        break;
    case 5:
        printf("Densidade Demográfica da cidade: %s: %.2f\n", nomeCidade, densidadeDemografica);
        printf("Densidade Demográfica da cidade: %s: %.2f\n", nomeCidade2, densidadeDemografica2);
        if (densidadeDemografica < densidadeDemografica2){
            printf("A cidade %s tem menor densidade demográfica do que a cidade %s\n.", nomeCidade, nomeCidade2);
        } else {
        printf("A cidade %s tem maior densidade demográfica do que a cidade %s\n.", nomeCidade, nomeCidade2);
        }
        break;
    default:
        printf("Opção inválida.\n");
        break;
    }
    return 0;
}

#include <stdio.h>
#include <string.h>

int main(){
    // Carta 1
    char estado1, codigo1[3], cidade1[50];
    int populacao1, pontos1;
    float area1, pib1;
    // Carta 2
    char estado2, codigo2[3], cidade2[50];
    int populacao2, pontos2;
    float area2, pib2;

    printf("    SUPER TRUNFO\n");
    //Carta 1
    printf("Carta 1: insira os dados da primeira carta:\n\n");

    printf("Escolha o estado(obs: De A a H):\n");
    scanf(" %c", &estado1);
    
    printf("Codigo da carta(obs: De 01 a 04):\n");
    scanf(" %s", codigo1);

    printf("Nome da cidade(ex: 'SAO PAULO'):\n");
    getchar();
    fgets(cidade1, 50, stdin);
    cidade1[strcspn(cidade1, "\n")] = '\0';

    printf("População(obs: Arredondado):\n");
    scanf(" %d", &populacao1);

    printf("Área² (ex: 9999,99 km²):\n");
    scanf(" %f", &area1);

    printf("PIB(ex: R$99,99B):\n");
    scanf(" %f", &pib1);
    
    printf("Número de Pontos Turísticos:\n");
    scanf(" %d", &pontos1);

    //Carta 2
    printf("\n\nCarta 2: insira os dados da segunda carta:\n\n");

    printf("Escolha o estado(obs: De A a H):\n");
    scanf(" %c", &estado2);
    
    printf("Codigo da carta(obs: De 01 a 04):\n");
    scanf(" %s", codigo2);

    printf("Nome da cidade(ex: 'SAO PAULO'):\n");
    getchar();
    fgets(cidade2, 50, stdin);
    cidade2[strcspn(cidade2, "\n")] = '\0';

    printf("População(obs: Arredondado):\n");
    scanf(" %d", &populacao2);

    printf("Área² (ex: 9999,99 km²):\n");
    scanf(" %f", &area2);

    printf("PIB(ex: R$99,99B):\n");
    scanf(" %f", &pib2);
    
    printf("Número de Pontos Turísticos:\n");
    scanf(" %d", &pontos2);

    //Exibição da carta 1
    printf("\n\nCarta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %c%s\n", estado1, codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: R$%.2f bilhões\n", pib1);
    printf("Número de Pontos Turísticos: %d\n\n", pontos1);

    //Exibição da carta 2
    printf("Carta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %c%s\n", estado2, codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: R$%.2f bilhões\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontos2);


    return 0;
}

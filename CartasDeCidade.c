#include<stdio.h>

    int main(){

//DECLARANDO VARIAVEIS - DADOS DAS CARTAS 
        char estado[2];
        char codigoCarta[2][4];
        char nomeCidade[2][20];
        int populacao[2]; 
        float pib[2];
        int pontosTuristicos[2]; 


//SOLICITAR CADASTRO DA CARTA 01
        printf("=== Cadastro de carta A ===\n");
            printf("qual o estado da carta de A a H: ");
                scanf(" %c", &estado[0]);

            printf("qual o codigo da carta(ex. A01, A02, A03): ");
                scanf(" %3s", codigoCarta[0]);

            printf("qual o nome da cidade: ");
                scanf(" %s", nomeCidade[0]);

            printf("qual a populacao em numero (mil): ");
                scanf(" %d", &populacao[0]);

            printf("qual o pib: ");
                scanf(" %f", &pib[0]);

            printf("quantos ponto turistico tem: ");
                scanf(" %d", &pontosTuristicos[0]);

//SOLICITAR CADASTRO DA CARTA 02

        printf("=== Cadastro de carta B ===\n");
            printf("qual o estado da carta de A a H: ");
                scanf(" %c", &estado[1]);

            printf("qual o codigo da carta(ex. A01, A02, A03): ");
                scanf(" %3s", codigoCarta[1]);

            printf("qual o nome da cidade: ");
                scanf(" %s", nomeCidade[1]);

            printf("qual a populacao em numero (mil): ");
                scanf(" %d", &populacao[1]);

            printf("qual o pib: ");
                scanf(" %f", &pib[1]);

            printf("quantos ponto turistico tem: ");
                scanf(" %d", &pontosTuristicos[1]);

//MOSTRAR NA TELA CADASTRO DA CARTA 01

            printf("Estado: %c\n", estado[0]);
            printf("Codigo da carta 1: %c\n", codigoCarta[0]);
            printf("Nome da cidade: %s\n", nomeCidade[0]);
            printf("Populacao: %d\n", populacao[0]);
            printf("PIB: %f\n", pib[0]);
            printf("Quantidade de pontos turistico: %d\n", pontosTuristicos[0]);

//MOSTRAS NA TELA CADASTRO DA CARTA 02
            printf("Estado: %c\n", estado[1]);
            printf("Codigo da carta 1: %c\n", codigoCarta[1]);
            printf("Nome da cidade: %s\n", nomeCidade[1]);
            printf("Populacao: %d\n", populacao[1]);
            printf("PIB: %f\n", pib[1]);
            printf("Quantidade de pontos turistico: %d\n", pontosTuristicos[1]);
        

        return 0;
    }
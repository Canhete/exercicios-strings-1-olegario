/* 15) Escreva um programa que leia duas strings e as imprima em ordem alfabética, a ordem em que elas apareceriam em um dicionário. */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

const int tamanho = 100;

void lerString(char *string){
    printf("Digite a string: ");
    fgets(string, tamanho, stdin);
    string[strcspn(string, "\n")] = '\0';
}

void ordenarAlfabeto(char *string1, char *string2){
    char copia1[tamanho];
    char copia2[tamanho];

    for (int i=0; string1[i]; i++) {
        copia1[i] = tolower(string1[i]);
    }
    copia1[strlen(string1)] = '\0';

    for (int i=0; string2[i]; i++) {
        copia2[i] = tolower(string2[i]);
    }
    copia2[strlen(string2)] = '\0';

    int resultado = strcmp(copia1, copia2);

    if (resultado < 0) {
        printf("%s aparece primeiro que %s\n", string1, string2);
    } else if (resultado > 0) {
        printf("%s aparece primeiro que %s\n", string2, string1);
    } else {
        printf("As duas strings são iguais.\n");
    }
}

void main(){
    char string1[tamanho];
    char string2[tamanho];

    lerString(string1);
    lerString(string2);

    ordenarAlfabeto(string1, string2);
}
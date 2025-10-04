/* 2) Faça um programa que leia uma string e imprima as quatro primeiras letras dela. */

#include <stdio.h>
#include <string.h>

void lerString(char *string, int tamanho){
    printf("Digite uma string: ");
    fgets(string, tamanho, stdin);

    size_t len = strlen(string);
    if(len > 0 && string[len - 1] == '\n'){
        string[len - 1] = '\0';
    }
}

void imprimir4Letras(char *string, int index) {
    if (index >= 4 || string[index] == '\0' || string[index] == '\n') {
        return;
    }
    putchar(string[index]);
    imprimir4Letras(string, index + 1);
}

void main(){
    int tamanho;

    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanho);
    getchar();

    char string[tamanho + 1];

    lerString(string, sizeof(string));

    printf("String digitada: \n");
    imprimir4Letras(string, 0);
    printf("\n");
}
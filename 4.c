/* 4) Faça um programa que leia uma string e a imprima de trás para a frente. */

#include <stdio.h>
#include <string.h>

void imprimirReverso(char *string, int index) {
    if(string[index] == '\0'){
        return; // Fim
    }
    imprimirReverso(string, index + 1);
    putchar(string[index]);
}

void main(){
    int tamanho;
    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanho);
    getchar();

    char string[tamanho];
    printf("Digite uma string: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0';

    printf("String reversa: \n");
    imprimirReverso(string, 0);
    printf("\n");
}
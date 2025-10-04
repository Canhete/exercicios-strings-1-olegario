/* 1) Faça um programa que leia uma string e a imprima na tela. */

#include <stdio.h>
#include <string.h>

void main(){
    char string[100];

    printf("Digite uma string: ");
    fgets(string, sizeof(string), stdin);

    string[strcspn(string, "\n")] = '\0'; // Transforma o '\n' em '\0'

    printf("String digitada: \n'%s'\n", string);
}
/* 10) Escreva um programa que leia uma string do teclado e converta todos os seus caracteres em maiúscula. Dica: subtraia 32 dos caracteres cujo código ASCII está entre 97 e 122. */

#include <stdio.h>
#include <string.h>

void paraMaiuscula(char *string){
    for(int i=0; string[i] != '\0'; i++){
        if(string[i] >= 97 && string[i] <= 122){
            string[i] -= 32;
        }
        if(string[i] == '\n'){
            string[i] = ' ';
        }
    }
}

void main(){
    char string[100];

    printf("Digite uma string: ");
    fgets(string, sizeof(string), stdin);

    paraMaiuscula(string);

    printf("String em maiúsculas: %s\n", string);
}
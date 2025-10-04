/*11) Escreva um programa que leia uma string do teclado e converta todos os seus caracteres em minúscula. Dica: some 32 dos caracteres cujo código ASCII está entre 65 e 90. */

#include <stdio.h>
#include <string.h>

void paraMinuscula(char *string){
    for(int i=0; string[i] != '\0'; i++){
        if(string[i] >= 65 && string[i] <= 90){
            string[i] += 32;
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

    paraMinuscula(string);

    printf("String em minúsculas: %s\n", string);
}
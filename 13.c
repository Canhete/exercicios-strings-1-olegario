/* 13) Escreva um programa que recebe uma string S e dois valores inteiros não negativos i e j. Em seguida, imprima os caracteres contidos no segmento que vai de i a j da string S. */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void imprimirAte(char *string, unsigned int i, unsigned int j){
    for(unsigned int x=i; x<=j; x++){
        printf("%c", string[x]);
    }
    printf("\n");
}

void main(){
    char string[100];
    unsigned int i, j;

    printf("Digite uma string: ");
    fgets(string, sizeof(string), stdin);

    size_t len = strlen(string);
    if(len > 0 && string[len - 1] == '\n'){
        string[len - 1] = '\0';
        len--;
    }

    printf("Digite de qual indíce começar a imprimir (mín = 0): ");
    scanf("%u", &i);
    printf("Digite até qual índice imprimir (máx = %zu): ", len);
    scanf("%u", &j);

    if(i>j || j > sizeof(string)){
        printf("ERRO: índice fora do campo da string!\n");
        return;
    }

    printf("String recortada: ");
    imprimirAte(string, i, j);
}
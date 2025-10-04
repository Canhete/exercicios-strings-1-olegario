/* 7) Faça um programa que leia uma string e imprima uma mensagem dizendo se ela é um palíndromo ou não. Um palíndromo é uma palavra que tem a propriedade de poder ser lida tanto da direita para a esquerda como da esquerda para a direita. Exemplos: ovo, arara, rever, asa, osso etc. */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int ehPalindromo(char *string, char inicio, char fim){
    if(inicio >= fim){
        return 1;
    }

    char a = tolower((unsigned char) string[inicio]);
    char b = tolower((unsigned char) string[fim]);

    if(a!=b){
        return 0;
    }

    return ehPalindromo(string, inicio+1, fim-1);
}

void main(){
    int tamanho;
    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanho);

    char string[tamanho];

    printf("Digite uma string: ");
    while(getchar() != '\n');
    fgets(string, tamanho, stdin);

    size_t len = strlen(string);
    if(len > 0 && string[len-1] == '\n'){
        string[len-1] = '\0';
    }

    if(ehPalindromo(string, 0, strlen(string) - 1)){
        printf("A string %s é um palíndromo\n", string);
    } else printf("A string %s NÃO é um palíndromo\n", string);
}
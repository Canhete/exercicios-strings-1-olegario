/* 9) Construa um programa que leia duas strings do teclado. Imprima uma mensagem informando quantas vezes a segunda string lida está contida dentro da primeira. */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int estaContidaQuantas(char *string, char *substring, int *count){
    if(*substring == '\0'){ // Todo conjunto contém o conjunto vazio '\0'
        return 1;
    }
    if(*string == '\0'){ // Se a string for vazia, não tem como ela conter outros conjuntos a não ser o conjunto vazio ('\0')
        return 0;
    }

    char a = tolower((unsigned char) *string);
    char b = tolower((unsigned char) *substring);
    
    if(a == b){ // Achou caracter igual
        if(estaContidaQuantas(string + 1, substring + 1, count)){ // Verifica se os próximos caracteres coincidem com a substring
            return estaContidaQuantas(string, substring, count+1);
        }
    }

    return estaContidaQuantas(string + 1, substring, count);
}

void main(){
    int tamanho1, tamanho2;
    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanho1);

    char string1[tamanho1];

    printf("Digite uma string: ");
    while(getchar() != '\n');
    fgets(string1, tamanho1, stdin);

    printf("Digite o tamanho da substring: ");
    scanf("%d", &tamanho2);

    char string2[tamanho2];

    printf("Digite a substring: ");
    while(getchar() != '\n');
    fgets(string2, tamanho2, stdin);

    int contador = 0;

    if(estaContidaQuantas(string1, string2, &contador) != 0){
        printf("%s está contida em %s e aparece %d vezes\n", string2, string1, contador);
    } else printf("%s NÃO está contida em %s e não aparece nenhuma vez\n", string2, string1);

}
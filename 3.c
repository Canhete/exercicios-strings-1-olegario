/* 3) Sem usar a função strlen(), faça um programa que leia uma string e imprima quantos caracteres ela possui. */

#include <stdio.h>
#include <string.h>

int contarChars(char *string, int index){
    if(string[index] == '\0'){
        return index;
    } else {
        return contarChars(string, index + 1);
    }
}

void lerString(char *string, int tamanho){
    printf("Digite uma string: ");
    fgets(string, tamanho, stdin);

    string[strcspn(string, "\n")] = '\0';
}

void main(){
    int tamanho;

    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanho);
    getchar();

    char string[tamanho];
    lerString(string, sizeof(string));

    int cont = contarChars(string, 0);

    printf("Essa string tem %d caracteres.\n", cont);
}
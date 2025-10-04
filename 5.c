/* 5) Faça um programa que leia uma string e a inverta. A string invertida deve ser armazenada na mesma variável. Em seguida, imprima a string invertida. */

#include <stdio.h>
#include <string.h>

void inverterString(char string[], int inicio, int fim) {
    if(inicio >= fim){
        return; // Fim quando fim e inicio se encontram
    }
    char temp = string[inicio];
    string[inicio] = string[fim];
    string[fim] = temp;
    inverterString(string, inicio + 1, fim - 1);
}

void main(){
    int tamanho;
    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanho);

    setbuf(stdin, NULL);

    char string[tamanho];
    printf("Digite uma string: ");
    fgets(string, tamanho, stdin);

    while(getchar() != '\n');

    size_t len = strlen(string);
    if (len > 0 && string[len-1] == '\n') {
        string[len-1] = '\0';
        len--;
    }

    inverterString(string, 0, len-1);

    printf("String invertida: %s\n", string);
}
/* 6) Leia uma string do teclado e conte quantas vogais (a, e, i, o, u) ela possui. Entre com um caractere (vogal ou consoante) e substitua todas as vogais da palavra dada por esse caractere. Ao final, imprima a nova string e o número de vogais que ela possui. */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int contarVogais(char *string){
    if(*string=='\0'){
        return 0;
    }

    char c = tolower((unsigned char)*string); // Converte para minúsculas 
    int ehVogal = (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'); // Condição de vogais

    return ehVogal + contarVogais(string + 1); // Chamada recursiva
}

void substituirVogais(char *string, char caracter){
    if(*string == '\0'){
        return;
    }

    char c = tolower((unsigned char)*string);
    if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
        *string = caracter;
    }

    return substituirVogais(string + 1, caracter);
}

void main(){
    int tamanho;

    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanho);

    char string[tamanho];

    printf("Digite a string: ");
    while (getchar() != '\n');
    fgets(string, tamanho, stdin);

    int quantidade = contarVogais(string);

    printf("Digite um caracter para substituir as vogais: ");
    char caracter = getchar();

    substituirVogais(string, caracter);

    // Saída de dados
    printf("Essa string tem %d vogais\n", quantidade);
    printf("String nova com vogais substituídas por '%c':\n", caracter);
    printf("%s", string);
}
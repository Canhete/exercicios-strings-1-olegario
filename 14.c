/* 14) O código de César é uma das técnicas de criptografia mais simples e conhecidas. É um tipo de substituição no qual cada letra do texto é substituída por outra, que se apresenta n posições após ela no alfabeto. Por exemplo, com uma troca de três posições, a letra A seria substituída por D, B se tornaria E e assim por diante. Escreva um programa que faça uso desse código de César para três posições. Entre com uma string e imprima a string codificada. Exemplo:
String: a ligeira raposa marrom saltou sobre o cachorro cansado. Nova string: d oljhlud udsrvd pduurp vdowrx vreuh r fdfkruur fdqvdgr */

#include <stdio.h>
#include <string.h>

void cifraCesar(char *string){
    int deslocamento = 3;
    for(int i=0; string[i] != '\0'; i++){
        if(string[i] >= 'A' && string[i] <= 'Z'){ // Verifica se é uma letra maiúscula
            string[i] += deslocamento;
            if(string[i] > 'Z'){ // Se exceder Z, delocamento volta para A
                string[i] -= 26; // Reinicia alfabeto
            }
        }
        if(string[i] >= 'a' && string[i] <= 'z'){ // Verifica se é uma letra minúscula
            string[i] += deslocamento;
            if(string[i] > 'z'){ // Se exceder z, delocamento volta para a
                string[i] -= 26; // Reinicia alfabeto
            }
        }
        printf("%c", string[i]); // Imprime caracter por caracter
    }
    printf("\n");
}

void main(){
    char string[100];

    printf("Digite uma string para codificar por césar: ");
    fgets(string, sizeof(string), stdin);

    size_t len = strlen(string);
    if(len > 0 && string[len - 1] == '\n'){
        string[len - 1] = '\0';
        len--;
    }

    printf("Mensagem codificada: \n");
    cifraCesar(string);
}

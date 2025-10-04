/* 12) Escreva um programa que leia o nome e o valor de determinada mercadoria de uma loja. Sabendo que o desconto para pagamento à vista é de 10% sobre o valor total, calcule o valor a ser pago à vista. Escreva o nome da mercadoria, o valor total, o valor do desconto e o valor a ser pago à vista. */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int converterReal(char *valor){
    // Substitui ',' por '.' e remove '\n'
    for(int i=0; valor[i] != '\0'; i++){
        if(valor[i] == ',') valor[i] = '.';
        if(valor[i] == '\n') valor[i] = '\0';
    }

    char *ponto = strchr(valor, '.');
    int reais = 0;
    int centavos = 0;

    if(ponto != NULL){
        *ponto = '\0';
        reais = atoi(valor);
        centavos = atoi(ponto + 1);
        if(strlen(ponto + 1) == 1) centavos *= 10; // 5 -> 50 centavos
    } else {
        reais = atoi(valor);
    }

    return reais * 100 + centavos; // retorna valor em centavos
}

void calcularPrecos(int precoTotal, int *valorDesconto, int *valorVista){
    *valorDesconto = precoTotal * 10 / 100; // 10% de desconto
    *valorVista = precoTotal - *valorDesconto;
}

void removerN(char *nome){
    size_t len = strlen(nome);
    if(len > 0 && nome[len - 1] == '\n'){
        nome[len - 1] = '\0';
    }
}

void cadastroMercadorias() {
    char nome[100];
    char valor[100];
    int desconto, vista;

    printf("\t--- VERIFICAR PREÇO DAS MERCADORIAS ---\n");
    printf("Digite 'fim' no nome da mercadoria para finalizar\n");

    while (1) {
        printf("Nome da mercadoria: ");
        fgets(nome, sizeof(nome), stdin);
        removerN(nome);

        if (strcmp(nome, "fim") == 0) {
            printf("Cadastro finalizado!\n");
            break;
        }

        printf("Preço da mercadoria (em R$): ");
        fgets(valor, sizeof(valor), stdin);

        int precoTotal = converterReal(valor);

        calcularPrecos(precoTotal, &desconto, &vista);

        printf("----------------------------\n");
        printf("Produto: %s\n", nome);
        printf("Valor total: R$ %d,%02d\n", precoTotal/100, precoTotal%100);
        printf("Valor descontado: R$ %d,%02d\n", desconto/100, desconto%100);
        printf("Valor à vista: R$ %d,%02d\n", vista/100, vista%100);
        printf("----------------------------\n");
    }
}

void main(){
    cadastroMercadorias();
}
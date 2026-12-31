#include <stdio.h>
#include <stdlib.h>
#include "Conta.h"

int main(){

    Conta *p = criar_conta("Guilherme", 5000);
    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    double  valor_deposito, valor_saque;
    printf("Digite o valor que voce deseja depositar: ");
    scanf("%lf", &valor_deposito);
    depositar_valor(p, valor_deposito);

    printf("\n----------SALDO APOS O DEPOSITO----------\n");
    printf("Saldo atual: R$%.2f\n", consultar_saldo(p));
    printf("-------------------------------------------\n");

    printf("Digite o valor que voce deseja sacar: ");
    scanf("%lf", &valor_saque);
    sacar_valor(p, valor_saque);

    printf("\n----------SALDO APOS SAQUE----------\n");
    printf("Saldo atual: R$%.2f\n", consultar_saldo(p));
    printf("--------------------------------------\n");

    liberar_conta(p);

    return 0;
}
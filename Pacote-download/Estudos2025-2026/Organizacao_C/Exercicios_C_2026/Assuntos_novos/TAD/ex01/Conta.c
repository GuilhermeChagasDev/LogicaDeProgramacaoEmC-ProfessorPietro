#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Conta.h"

#define N 100

struct Conta{
    char titular[N];
    double saldo;
};

//CRIA CONTA
Conta *criar_conta(char titular[], double saldo){
    Conta *p = malloc(sizeof(Conta));
    if(p != NULL){
        strcpy(p->titular, titular);
        p->saldo = saldo;
    }

    return p;
}

//LIBERA CONTA
void liberar_conta(Conta *p){
    free(p);
}

//DEPOSITA VALOR
void depositar_valor(Conta *p, double valor_deposito){
    p->saldo += valor_deposito;
}

//SACA VALOR
void sacar_valor(Conta *p, double valor_saque){
    p->saldo -= valor_saque;
}

//CONSULTA SALDO
double consultar_saldo(Conta *p){
    return p->saldo;
}




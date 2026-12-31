#include <stdio.h>

int soma(int n){
    int somador = 0;
    //Pelo que entendi em soma de 1 ate N, 1 é caso base
    if(n == 1){
        return somador += n;
    }else{
        somador += n;
        return somador += soma(n - 1);
    }
}

//SUGESTAO DE ALTERACAO DO CHATGPT
/*
int soma(int n){
    int somador = 0;

    if(n == 1){
        somador += n;
        return somador;
    }else{
        somador += n;
        somador += soma(n - 1);
        return somador;
    }
}*/

int main(){

    int n1;

    printf("Digite um numero: ");
    scanf("%d", &n1);

    printf("A soma de 1 ate %d = %d\n", n1, soma(n1));

    return 0;
}
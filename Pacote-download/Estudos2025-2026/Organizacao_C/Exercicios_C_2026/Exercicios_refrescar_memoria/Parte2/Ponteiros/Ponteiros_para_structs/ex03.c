#include <stdio.h>

typedef struct Data{
    int dia, mes, ano;
}Data;

int main(){

    Data data, *p;
    p = &data;

    (*p).dia = 10;
    p->mes = 12;
    p->ano = 2026;

    printf("%d/%02d/%d\n", (*p).dia, p->mes, p->ano);

    return 0;
}

/*
1. (*p).campo e p->campo são equivalentes?
Sim, o p-> é basicamente uma forma abreviada de (*p).

2. Por que os parênteses são necessários em (*p).campo?
Pq o operador "." tem precedencia maior que o operador unario "*".

3. Qual das duas formas é normalmente preferida quando trabalhamos com 
ponteiro para struct?
p->.
*/
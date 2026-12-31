#include <stdio.h>

int main(){

    int n, numero, acum, fat;
    
    printf("Digite um numero: \n");
    scanf("%d", &numero);

    acum = numero;

    for(n = numero - 1; n >= 1; n-- ){
        fat = acum * n;
        acum = fat;
    }

    printf("Fatorial de %d = %d\n", numero, acum);

    return 0;
}

/*
==============================================================
#include <stdio.h>

int main() {

    int numero;
    int fat = 1;

    printf("Digite um numero: \n");
    scanf("%d", &numero);

    for(int n = 1; n <= numero; n++){
        fat = fat * n;
    }

    printf("Fatorial de %d = %d\n", numero, fat);

    return 0;
}


VERSÃO MAIS COMUM USADA NA PROGRAMAÇÃO PARA EXERCICIO DE
FATORIAL. ATE PQ A FATORIAL CORRETA COMEÇA MULTIPLICANDO DO 1:
SE O NUMERO FOR 5: 1 x 2 x 3 x 4 x 5

✔ Como funciona o fatorial na matemática

O fatorial de um número n (escrito como n!) é definido como:

𝑛!=𝑛×(𝑛−1)×(𝑛−2)×…×2×1

Ou seja, sempre termina no 1, porque multiplicar por 1 não altera
o resultado.

Exemplos:

5! = 5 × 4 × 3 × 2 × 1 = 120

4! = 4 × 3 × 2 × 1 = 24

3! = 3 × 2 × 1 = 6

✔ Também existe o caso especial:

Por definição:

0
!
=
1
0!=1

Isso é uma convenção matemática importante 
(e necessária para várias fórmulas).
==============================================================

int numero, fat = 1;

printf("Digite um numero: ");
scanf("%d", &numero);

for(int n = 1; n <= numero; n++){
    fat *= n;      // fat é o acumulador
}

printf("Fatorial = %d", fat);

CODIGO QUE O CHATGPT SUGERIU DE MANEIRA MAIS LIMPA.
POIS ACUM NO MEU CODIGO FUNCIONA COMO UMA VARIAVEL
TEMPORARIA.

===========================================================

acum = numero;

for(n = numero - 1; n >= 1; n--){
    acum = acum * n;
}

DESTA MANEIRA TAMBEM, POIS FAT É OPCIONAL, POSSO 
USAR APENAS O ACUM COMO ACUMULADOR.

============================================================

*/
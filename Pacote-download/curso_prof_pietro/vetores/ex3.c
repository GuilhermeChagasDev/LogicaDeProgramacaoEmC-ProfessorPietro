#include <stdio.h>

int main(){

    int i, soma = 0, num[10];

    for(i=0; i<10; i++){
        printf("Digite um numero: \n");
        scanf("%d", &num[i]);
    }

    for(i=0; i<10; i++){
        soma += num[i];
    }

    printf("A soma dos numeros digitados = %d\n", soma);
    
    return 0;
}

/*PODERIA FAZER MAIS SIMPLES UTILIZANDO APENAS UM FOR COMO O
CHATGPT SUGERIU: 

#include <stdio.h>

int main(){

    int i, soma = 0, num[10];

    for(i = 0; i < 10; i++){
        printf("Digite um numero: \n");
        scanf("%d", &num[i]);
        soma += num[i];   // já soma no mesmo laço
    }

    printf("A soma dos numeros digitados = %d\n", soma);

    return 0;
}
*/
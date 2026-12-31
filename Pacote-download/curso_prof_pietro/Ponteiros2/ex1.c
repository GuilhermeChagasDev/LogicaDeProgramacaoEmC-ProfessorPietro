#include <stdio.h>

int main(){

    int num, *ponteiro_num;

    printf("Digite um numero: \n");
    scanf("%d", &num);

    printf("O valor de num inicialmente = %d\n", num);

    ponteiro_num = &num;

    *ponteiro_num = *ponteiro_num * 2;

    printf("O valor de num dobrado via ponteiro = %d\n", *ponteiro_num);
    printf("O valor de num dobrado via variavel = %d\n", num);
    
}
#include <stdio.h>

int main(){

    int n = 150, *ponteiro_para_n;

    ponteiro_para_n = &n;

    printf("O valor da variavel n = %d\n", n);
    printf("O endereco da variavel  = %p\n", &n);
    printf("O valor acessado pelo ponteiro = %d\n", *ponteiro_para_n);
    printf("O endereco armazenado no ponteiro = %p\n", ponteiro_para_n);

}

/*🔑 Regra de ouro (fecha esse exercício)

Quando o enunciado pedir “endereço armazenado no ponteiro”,
NÃO use & nem * — use o nome do ponteiro.*/
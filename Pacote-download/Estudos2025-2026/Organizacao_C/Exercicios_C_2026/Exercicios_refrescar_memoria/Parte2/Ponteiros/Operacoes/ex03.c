#include <stdio.h>

int main(){

    int n = 5, *pInt;
    double n2 = 20, *pDouble;
    char c = 'C', *pChar;

    pInt = &n;
    pDouble = &n2;
    pChar = &c;

    printf("\n----------INICIO----------\n");
    printf("Endereco inicial do ponteiro de int: %p\n", (void *)pInt);
    printf("Endereco inicial do ponteiro de double: %p\n", (void *)pDouble);
    printf("Endereco inicial do ponteiro de char: %p\n", (void *)pChar);

    pInt++;
    pChar++;
    pDouble++;

    printf("\n----------POS INCREMENTO----------\n");
    printf("Endereco do ponteiro de int pos incremento: %p\n", (void *)pInt);
    printf("Endereco do ponteiro de double pos incremento: %p\n", (void *)pDouble);
    printf("Endereco do ponteiro de char pos incremento: %p\n", (void *)pChar);

    return 0;
}
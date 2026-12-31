#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 100

typedef struct Funcionario{
    char nome[N];
    int idade;
    float salario;
}Funcionario;

int main(){

    Funcionario *p;
    int quantidade_funcionarios;

    printf("Quantos funcionarios voce deseja cadastrar?");
    scanf("%d", &quantidade_funcionarios);
    getchar();

    p = malloc(quantidade_funcionarios * sizeof(Funcionario));

    if(p == NULL){
        printf("ERRO: Sem memoria!\n");
        exit(1);
    }

    for(int i=0; i<quantidade_funcionarios; i++){
        printf("Digite o nome do funcionario: ");
        fgets(p[i].nome, N, stdin);
        p[i].nome[strcspn(p[i].nome, "\n")] = '\0';

        printf("Digite a idade: ");
        scanf("%d", &p[i].idade);

        printf("Digite o salario: ");
        scanf("%f", &p[i].salario);
        getchar();
    }

    printf("\n----------FUNCIONARIOS CADASTRADOS----------\n");
    for(int i=0; i<quantidade_funcionarios; i++){
        printf("------------------------------------\n");
        printf("Nome: %s\n", p[i].nome);
        printf("Idade: %d\n", p[i].idade);
        printf("Salario: R$%.2f\n", p[i].salario);
        printf("------------------------------------\n");
    }
    printf("--------------------------------------------\n");

    free(p);

    return 0;
}

/*
1. É necessário um free para cada funcionário?
Nao, apenas para o bloco inteiro.

2. Quantos malloc foram feitos?
apenas um no inicio do codigo.

3. Quantos free são necessários?
um free para o bloco apontado por p.

4. O que p[i] representa nesse caso?
p[i] representa a struct Funcionario armazenada na posição i do vetor.
O índice é apenas i.

*/
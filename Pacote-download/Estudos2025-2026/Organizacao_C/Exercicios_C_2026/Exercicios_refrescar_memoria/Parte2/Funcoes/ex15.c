#include <stdio.h>
#include <string.h>

#define TAM 50
#define N 5

struct Pessoa{
    char nome[TAM];
    int idade;
    float peso;
};

typedef struct Pessoa Pessoa;

Pessoa cadastrar_pessoa(Pessoa p){
    printf("Digite o nome da pessoa:\n");
    fgets(p.nome, TAM, stdin);
    p.nome[strcspn(p.nome, "\n")] = '\0';

    printf("Digite a idade da pessoa:\n");
    scanf("%d", &p.idade);
    getchar();

    printf("Digite o peso da pessoa:\n");
    scanf("%f", &p.peso);
    getchar();

    return p;
}

void mostrar_pessoa(Pessoa p){
    printf("---------------DADOS DA PESSOA---------------\n");
    printf("Nome: %s\n", p.nome);
    printf("Idade: %d\n", p.idade);
    printf("Peso: %.2f\n", p.peso);
    printf("---------------------------------------------\n");
}

void descobrir_pessoa_mais_velha(Pessoa p[], int tam){
    int pessoa_mais_velha = 0, idade_mais_velha = p[0].idade;

    for(int i=0; i<tam; i++){
        if(p[i].idade > idade_mais_velha){
            idade_mais_velha = p[i].idade;
            pessoa_mais_velha = i;
        }
    }

    mostrar_pessoa(p[pessoa_mais_velha]);

}

int main(){

    Pessoa p[N];
    int verificacao = 1, opcao;

    while(verificacao == 1){
        printf("==============================\n");
        printf("1 - Cadastrar pessoas\n");
        printf("2 - Listar pessoas\n");
        printf("3 - Mostrar pessoa mais velha\n");
        printf("0 - Sair\n");
        printf("==============================\n");


        printf("Qual opcao voce deseja?\n");
        scanf("%d", &opcao);
        getchar();

        switch(opcao){
            case 0:{
                verificacao = 0;
                printf("Encerrando o programa...\n");
                break;
            }
            case 1:{
                for(int i=0; i<N; i++){
                    p[i] = cadastrar_pessoa(p[i]);
                }
                break;
            }
            case 2:{
                printf("---------------PESSOAS CADASTRADAS---------------\n");
                for(int i=0; i<N; i++){
                    mostrar_pessoa(p[i]);
                }
                printf("-------------------------------------------------\n");
                break;
            }
            case 3:{
                descobrir_pessoa_mais_velha(p, N);
                break;
            }
            default :{
                printf("OPCAO INVALIDA!\n");
                break;
            }
        }
    }
    
    return 0;
}
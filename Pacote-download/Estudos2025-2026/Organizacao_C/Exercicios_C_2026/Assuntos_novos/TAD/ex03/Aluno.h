#ifndef ALUNO_H
#define ALUNO_H

typedef struct Aluno Aluno;

//CRIA ALUNO
Aluno *cria_aluno(char nome[], float nota1, float nota2);

//LIBERAR ALUNO
void liberar_aluno(Aluno *a);

//ALTERAR AS NOTAS
void alterar_notas(Aluno *a, float nota1, float nota2);

//CONSULTAR NOME
void consultar_nome(Aluno *a, char nome[]);

//CONSULTAR AS NOTAS
void consultar_notas(Aluno *a, float *nota1, float *nota2);

//CALCULAR A MEDIA
float calcular_media(Aluno *a);

#endif
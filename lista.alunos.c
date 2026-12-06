#include <stdio.h>
#include <stdlib.h>

struct aluno{
    char *nome, matricula[8];
    short idade;
    struct aluno *prox;
}*prim;

typedef struct aluno alunos;

alunos *lista_alunos;

int inserir(char *n, short id, char *m){
    alunos *novo = (alunos*)malloc(sizeof(alunos));
    novo->nome = n;
    novo->idade = id;
    strcpy(novo->matricula, m);
    novo->prox = lista_alunos;
    lista_alunos = novo;
}
int main(void){
    
    inserir("Flavio", 20, "1234567");
    inserir("Amanda", 21, "2345678");
    inserir("Felipe", 20, "3456789");

    for(int a=0; a <= 3;a++){
    printf("Nome: %s\n Idade: %i\n Matricula: %s\n", lista_alunos->nome, lista_alunos->idade, lista_alunos->matricula);
    lista_alunos = lista_alunos->prox;
}
}
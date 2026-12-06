#include <stdio.h>
#include <string.h>

struct paciente{
    char nome[20];
    int idade;
    float altura, peso;
};

typedef struct paciente Paciente;


void imprimir(struct paciente p){
    printf("O nome do paciente eh: %s\n", p.nome);
    printf("O peso do pacientes eh: %.2f\n", p.peso);
    printf("A idade do paciente eh: %d\n", p.idade);
    printf("A altura do paciente eh: %.2f\n", p.altura);
}

int main(){
    int i;
    Paciente vetor[3];
    for(i=0;i<=2;i++){
        printf("Nome paciente: ");
        scanf("%s", &vetor[i].nome);
        printf("Peso: ");
        scanf("%f", &vetor[i].peso);
        printf("Idade: ");
        scanf("%d", &vetor[i].idade);
        printf("Altura: ");
        scanf("%f", &vetor[i].altura);
}

    for(i=0;i<=2;i++){
        imprimir(vetor[i]);
    }}
#include <stdio.h>
#include <string.h>

struct paciente{
    char nome[20];
    int idade;
    float altura, peso;
};
void imprimir(struct paciente p){
    printf("O nome do paciente eh: %s\n", p.nome);
    printf("O peso do pacientes eh: %.2f\n", p.peso);
    printf("A idade do paciente eh: %d\n", p.idade);
    printf("A altura do paciente eh: %.2f\n", p.altura); 
}
void main(){
    struct paciente p;
    strcpy(p.nome, "Joao");
    p.idade=28;
    p.altura=1.91;
    p.peso = 80.52;

    
    imprimir(p);
}
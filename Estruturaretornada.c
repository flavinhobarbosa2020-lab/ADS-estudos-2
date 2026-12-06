#include <stdio.h>
#include <string.h>

struct paciente{
    char nome[20];
    int idade;
    float altura, peso;
};

typedef struct paciente Paciente;

Paciente CriaPaciente(){
    Paciente p;
    printf("Nome paciente: ");
    scanf("%s", &p.nome);
    printf("Peso: ");
    scanf("%.2f", &p.peso);
    printf("Idade: ");
    scanf("%d", &p.idade);
    printf("Altura: ");
    scanf("%.2f", &p.altura);
    
    
    return p;
}

void imprimir(struct paciente p){
    printf("O nome do paciente eh: %s\n", p.nome);
    printf("O peso do pacientes eh: %.2f\n", p.peso);
    printf("A idade do paciente eh: %d\n", p.idade);
    printf("A altura do paciente eh: %.2f\n", p.altura);
}
int main(){
    int i;
    Paciente p;
    p = CriaPaciente();
    imprimir(p);

    

}
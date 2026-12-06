#include <stdio.h>
#include <string.h>

struct paciente{
    float peso, altura;
};

void calculo(struct paciente p){
    printf("O IMC do paciente eh: %f", p.peso/(p.altura*p.altura));
}
void main(){
    
    calculo(p);
}
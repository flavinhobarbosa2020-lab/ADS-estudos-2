#include <stdio.h>
#include <string.h>
struct imc{
    float peso, altura;
};
typedef struct imc IMC;

float valor_imc(IMC x){
    return x.peso / (x.altura * x.altura);
}
const char *grau_massa_corporal(float x)
{
    if(x < 18.5){
        return "Abaixo do peso.";}
    else if(x < 25){
        return "Peso normal.";}
    else if(x < 30){
        return "Sobrepeso.";}
    else{
        return "Obesidade.";}
}

int main(){
    IMC a;
    printf("\nDiga o seu peso: ");
    if(scanf("%f", &a.peso) != 1) return 1;

    printf("\nDiga a sua altura: ");
    if (scanf("%f", &a.altura) != 1 || a.altura <= 0) {
        printf("Altura invalida. "); 
        return 1;
    };
    printf("\n%s\n",grau_massa_corporal(valor_imc(a)));
}
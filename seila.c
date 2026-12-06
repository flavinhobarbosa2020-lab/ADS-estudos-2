#include <stdio.h>

int verificar(long z, int c){
    if(z>0){
        return (z%10)*c + verificar(z/10,c+1);
    }
    else{
        return 0;
    }
}
int verificacao(int t){
    if(t%11 < 2){
        return 0;}
    else{
        return 11 - t % 11;
    }
    }
int main(){
    long cpf1 = 75062134, cpf2 = 750621338, v1 = 8, v2 = 9, n = 2;
if(verificacao(verificar(cpf1, n)) == v1 && verificacao(verificar(cpf2, n)) == v2){        
        printf("\n%s", "certo");}
    else{
        printf("CPF invalido\n");}
    return 0;
    }
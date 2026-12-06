#include <stdio.h>
#include <string.h>

struct registros{
    int idade, num_ver1, num_ver2;
    long long CPF, CPF1, CPF2;
    char Nome[30];
};
typedef struct registros registro;

void dados(registro *x){
    printf("Nome: ");
    fgets(x->Nome, 30, stdin);
    printf("CPF: ");
    scanf("%lld", &x->CPF);
    x->num_ver1=(x->CPF%100)/10;
    x->num_ver2=x->CPF%10;
    x->CPF1=x->CPF/100;
    x->CPF2=x->CPF/10;
    printf("Idade em anos: ");
    scanf("%d", &x->idade);
}
int soma(long long z, int c){
    if(z>0){
        return (z%10)*c + soma(z/10,c+1);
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
void impressao(registro y){
    printf("\nNome: %s", y.Nome);
    if(verificacao(soma(y.CPF1, 2)) == y.num_ver1 && verificacao(soma(y.CPF2, 2)) == y.num_ver2){        
        printf("\nCPF: %011lld", y.CPF);}
    else{
        printf("\nCPF invalido.");
    }
    if(y.idade>0){
        printf("\nIdade: %d", y.idade);}
    else{
        printf("\nIdade invalida.");
    }
}

int main(void){
    registro a; 
    dados(&a);
    impressao(a);
}
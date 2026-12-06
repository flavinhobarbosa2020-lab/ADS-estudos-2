#include <stdio.h>
#include <string.h>

struct flhPagamento{

    char nome[20], inscricao[12], classe;
    double horas_normais, horas_extras,  salario_estra; 
    double reducao_inss,salario_liquido, salario_classe;
};

typedef struct flhPagamento FPagamento;

int tabela_p(FPagamento vetor[], int x, int y, double salar){

    if(x==y){
        return 0;}
    printf("funcionario numero: %d\n", x+1);
    printf("Nome: \n");
    scanf(" %19[^\n]", vetor[x].nome);
    printf("Inscricao: \n");
    scanf(" %11[^\n]", &vetor[x].inscricao);
    printf("Classe: \n");
    scanf(" %c", &vetor[x].classe);
    printf("Horas normais: \n");
    scanf("%lf", &vetor[x].horas_normais);
    printf("Horas extras: \n");
    scanf("%lf", &vetor[x].horas_extras);

    if(vetor[x].classe=='1'){
        vetor[x].salario_classe= salar*1.3;
    }
    else {
        vetor[x].salario_classe= salar*1.9;
    }

    vetor[x].salario_estra = vetor[x].horas_extras * vetor[x].salario_classe/vetor[x].horas_normais/100*30;
    vetor[x].reducao_inss= (vetor[x].salario_classe + vetor[x].salario_estra)/100*11;
    vetor[x].salario_liquido= (vetor[x].salario_classe + vetor[x].salario_estra) - (vetor[x].salario_classe + vetor[x].salario_estra)/100*11;
    

    tabela_p(vetor, x+1, y, salar);
}
void imprimir(FPagamento f){

    printf("NUMERO DE INSCRICAO: %s      NOME: %s\n", f.inscricao, f.nome);
    printf("SALARIO HORAS NORMAIS: %2.lf RS\n", f.salario_classe);
    printf("SALARIO HORAS EXTRAS: %2.lf RS\n", f.salario_estra);
    printf("REDUCAO INSS: %2.lf RS\n", f.reducao_inss);
    printf("  SALARIO LIQUIDO: %2.lf RS\n", f.salario_liquido);
    printf(" \n");
}
int main(){
    int a=0,b;
    
    printf("Quantidade de funcionarios: \n");
    scanf("%d", &b);

if(b>0)
{
    double salario_referencial;
    FPagamento tabela[b];
    
        printf("Salario de referencia: \n");
        scanf("%lf", &salario_referencial);
        tabela_p(tabela, a, b, salario_referencial);
        printf("\n\n*FOLHA DE PAGAMENTO* \n\n");

        for(a=0;a<=(b-1);a++){
            imprimir(tabela[a]);
        }
}
printf("Fim");
return 0;
}

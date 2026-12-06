#include <stdio.h>
#include <string.h>

struct conta{
    //declarar variaveis da estrutura //
    int numero_conta, digito_verificador, ver, validacao;
    double saldo;
    char nome[30];
};
typedef struct conta ContaBancaria;

int validando_digito(int num_conta, int dig_mult){
    //validar digito// 
    if(num_conta>0){
        return num_conta % 10 * dig_mult + validando_digito(num_conta / 10,  dig_mult + 1);
    }
    else{return 0;
    }
}

void imprimir_conta(ContaBancaria c){
    //retorna a lista//
    printf("%d-%d   %2lf  %s\n", c.numero_conta, c.digito_verificador, c.saldo, c.nome);
    }
int main(){

    int quantidade_de_contas=5, b=2, c, contagem=0;
    ContaBancaria tabela_registro[quantidade_de_contas];

    while(contagem<quantidade_de_contas){

    // ler registro //

    printf("\nNumero de conta bancaria: \n");
    scanf(" %d", &tabela_registro[contagem].numero_conta);
    if(tabela_registro[contagem].numero_conta==0){
        break;
    }
    printf("\nNumero verificador: \n");
    scanf(" %d", &tabela_registro[contagem].digito_verificador);

    printf("Saldo da conta: \n");
    scanf(" %lf", &tabela_registro[contagem].saldo);

    printf("Nome do usuario: \n");
    scanf(" %29[^\n]", tabela_registro[contagem].nome);

    tabela_registro[contagem].ver=11-(validando_digito(tabela_registro[contagem].numero_conta, b) % 11);
    if(tabela_registro[contagem].ver==11 || tabela_registro[contagem].ver==10){
        tabela_registro[contagem].ver=0;
    }
    if(tabela_registro[contagem].digito_verificador==tabela_registro[contagem].ver){
        tabela_registro[contagem].validacao=1;
    }
    else{
        tabela_registro[contagem].validacao=2;
    }

    contagem++;

    //fim da leitura//

    }

    printf("CONTA DE NUMERO CORRETO \n");
    for(c=0;c<contagem;c++){
        if(tabela_registro[c].validacao==1){
            imprimir_conta(tabela_registro[c]);
        }}

    printf("CONTA DE NUMERO INCORRETO \n");
    for(c=0;c<contagem;c++){
        if(tabela_registro[c].validacao==2){
            imprimir_conta(tabela_registro[c]);
        }
    }
    return 0;
}
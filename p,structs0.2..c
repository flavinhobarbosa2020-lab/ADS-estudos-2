#include <stdio.h>
#include <string.h>

struct ficha
{
    char nome[15];
    int idade;
    char cpf[12];
};
typedef struct ficha Ficha;

void impressao(Ficha fix){
    printf("Ficha de pagamento: \n");
    printf("Nome: %s\n", fix.nome);
    printf("Idade: %d\n", fix.idade);
    printf("CPF: %s\n", fix.cpf);
}
int leitura(Ficha ler, int a){
    if (a==3){
        return 0;
    }
    fgets(ler.nome, 15, stdin);
    fgets(ler.cpf, 12, stdin);
    scanf("%d", ler.idade);
    return leitura(ler, a+1);
}

int main(){
    Ficha f;
    strcpy(f.nome, "Flavio");
    strcpy(f.cpf, "82347392967");
    f.idade=20;

}
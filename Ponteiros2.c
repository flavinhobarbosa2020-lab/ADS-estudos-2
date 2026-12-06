#include <stdio.h>

int main(void){
    float *pl, valor = 100;
    pl = 0x2000;
    printf("O endereco de pl eh:%p", pl);
    pl= &valor;
    printf("\nO novo endereco de pl eh:%p\n", pl);
    (*pl)++;
    printf("\nO conteudo do endereco apontado pelo ponteiro pl eh:%p\n", *pl);
    return 0;
}
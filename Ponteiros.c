#include <stdio.h>

int main(void){
    float *pl;
    printf("O endereco de pl eh:%p", pl);
    pl= pl+20;
    printf("\nO novo endereco de pl eh:%p\n", pl);
    return 0;
}
#include <stdio.h>

void main(){
    int vet[10], *p, n=0, soma=0;

    p=&vet[0];
    for(n=1; n<=10;n++){
        printf("Digite um numero:\n");
        scanf("%d", &*p);
        soma+=*p;
        p++;
        
    }
    printf("%d\n", soma);
}
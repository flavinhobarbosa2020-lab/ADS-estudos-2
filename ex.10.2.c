#include <stdio.h>

int main(){
    int cont = 1, i = 0, p = 0;
    while(cont <= 10){
        int x;
        printf("Digite o seu %da numero:", cont);
        scanf("%d", &x);
        if (x%2==0){
            p += 1;
        }
        else{
            i += 1;
        }
        cont++;
    }

    printf("Pares: %d  Impares: %d", p, i);
    return 0;}
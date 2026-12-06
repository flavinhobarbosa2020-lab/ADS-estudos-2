#include <stdio.h>

int main(){
    int cont, i = 0, p = 0;
    for(cont=1;cont<=10;cont++){
        int x;
        printf("Digite o seu %da numero:", cont);
        scanf("%d", &x);
        if (x%2==0){
            p += 1;
        }
        else{
            i += 1;
        }

    }
    return 0;
    printf("Pares: %d  Impares: %d", p, i);

}
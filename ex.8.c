#include <stdio.h>

int main(){
    int n;
    printf("Digite um numero de 1 a 10:");
    scanf("%d", &n);
    int cont;
    for(cont=1; cont<=10;cont++){
        printf("%d + %d = %d\n", n, cont, n+cont);
    }
    return 0;
}
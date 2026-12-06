#include <stdio.h>

int main(){
    int n;
    printf("Digite um numero de 1 a 10:");
    scanf("%d", &n);
    int cont = 0;
    while (cont<=100){
        printf("%d + %d = %d\n", n, cont, n+cont);
        cont++;
    }
    return 0;
}
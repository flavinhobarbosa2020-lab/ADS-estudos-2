#include <stdio.h>
#include <stdlib.h>

int main(){

    double a,b; char c;

    printf("Digite um numero");
    scanf("%if", &a);

    printf("Digite a operação");
    scanf(" %c", &c);

    printf("Digire o numero:");
    scanf("%d", &b);

    switch(c) {
        case '+': printf("%d + %d =", a, b, a+b); break;
        case '-': printf("%d - %d =", a, b, a-b); break;
        case '*': printf("%d * %d =", a, b, a*b); break;
        case '/': printf("%d / %d =", a, b, a/b); break;
        default : printf("Operação invalida");break;
    }
}
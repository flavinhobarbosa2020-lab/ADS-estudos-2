#include <stdio.h>

int fatorial(int a){
    if (a==1)
    {
        return 1;
    }

    else if (a<0)
    {
        printf("Erro");
    }

    else
    {
        return a * fatorial(a-1);
    }
}
void main(){
    int x=5;

    printf("%d", fatorial(x));
}
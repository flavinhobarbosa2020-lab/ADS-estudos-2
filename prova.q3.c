#include <stdio.h>

int cont(int n){
    if(n==0){
        printf("\nFim!");
        return 0;
    }
    printf("\n%d", n);
    return cont(n-1);
}

void main(){
    int a=5;
    cont(a);
}
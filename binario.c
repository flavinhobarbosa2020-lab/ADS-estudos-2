#include <stdio.h>

int bin(int n, int x){
    if(n<=0){
        return 0;
    }
    return ((n%10) * x) + bin(n/10, x*2);
}

int main(void){
    int a = 1111, b=1;
    printf("%d", bin(a,b));
}
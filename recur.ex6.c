#include <stdio.h>

int fib(int num){
    if(num <= 1){
        return num;
    }
    return fib(num-1)+fib(num-2);
}
void main(){
    int n;
    for(n=1;n<=20; n++){
        printf("%d\n", fib(n));
    }
}
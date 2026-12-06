#include <stdio.h>

int fibonacci(int numero, int a, int b, int c){
    if(c==numero){
        return a;
    }
    int ext = a+b;
    a=b;
    b=ext;
    fibonacci(numero, a, b,c+1);
    
}
void main(){
    int n;
    for(n=1;n<=20;n++){
        printf("%d\n", fibonacci(n, 0,1,0));
    }
}
#include <stdio.h>
    int sub(int x, int y){
        if (x>=y){
            return x-y;
        }
        else
            return -(y-x);
        }
        
int main(){
    int a,b,c;
    a=15;
    b=30;
    c = sub(a,b);
    printf("%d - %d = %d", a, b, c);
    return 0;
}
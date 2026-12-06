#include <stdio.h>

int main(){
    int x=5,y=10,*p,**pp;
    p=&x;
    pp=&p;
    x--;
    y=x+10;
    x=x+y;
    printf("%d %d %d %d\n", x,y,p,pp);
    return 0;
}

    
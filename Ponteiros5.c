#include <stdio.h>
#include <stdlib.h>

int main(void){
    int x,y,*p;
    y=0;
    x=*p;
    x = 4;
    (*p)++;
    --x;
    (*p)+=x;

    printf("%d %d %d\n", x,y,p);

}
#include <stdio.h>

void main(){
    int n = 12, x = 5, *p;
    printf("\n%d 1a\n", n);
    p=&n;
    *p=10;
    printf("\n%d 2a\n", n);
}
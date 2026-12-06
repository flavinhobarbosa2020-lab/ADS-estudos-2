#include <stdio.h>

int main()
{
    int a,b,c;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    if (a > b && a > c) {
        printf("O maior e o %d", a);
    }
    if (b > a && b > c){
        printf("O maior e o %d", b);
    }
    if (c > b && c > a){
        printf("O maior e o %d", c);
    }
    return 0;
}

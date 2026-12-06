#include <stdio.h>

int poten(int x, int y)
{
if(y==0){
    return 1;}
    
else if(y<0){
return "Erro";
}
else {
    return x * poten(x, y-1);
}
}
void main(){
    int a=5, b=2;
    printf("%d", poten(a,b));
}

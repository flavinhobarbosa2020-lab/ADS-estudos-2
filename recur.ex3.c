#include <stdio.h>

int contcarac(char *s, char c){
    if(*s=='\0'){
        return 0;}
    return (*s==c) + contcarac(s+1, c);
    }
int main(){
    char texto[20], car;
    fgets(texto, 20, stdin);
    scanf("%c", &car);
    printf("%d", contcarac(texto, car));
    return 0;
}

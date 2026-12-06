#include <stdio.h>
#include <string.h>

int contar(char *texto){
    if(*texto=='\0' || *texto=='\n'){
        return 0;
    }
    else if(*texto==' '){
        return contar(texto+1);
    }
    return 1 + contar(texto+1);

}

int main(){
    char vetor[20];
    fgets(vetor, 20, stdin);
    printf("%d", contar(vetor));
    return 0;
}
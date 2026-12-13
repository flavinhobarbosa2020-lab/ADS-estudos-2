#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct ger{
    char situacao;
    int inicio; 
    int ultimo;
    int num_no;

    struct ger* prox;
    struct ger* ant;
}ger;

ger* primeiro;

ger* cria_prim_bloco(int in, int fin, char sit){
    ger* novo=(ger*)malloc(sizeof(ger)); 
        novo->situacao=sit;
        
        novo->ant=NULL;
        novo->prox=NULL;
        
        novo->inicio=in;
        novo->ultimo=fin;
        novo->num_no=1;

        primeiro=novo;
        return novo;
    }

ger* adiciona_no(ger* no, int in, int fin){
    ger* novo=(ger*)malloc(sizeof(ger));
    
    if(no){ 
                if(no->situacao == 'O'){
                    novo->situacao='L';}
                else{
                    novo->situacao='O';}
                
                //novo->inicio=no->ultimo+1;
                novo->inicio=in;
                novo->ultimo=fin; 
                novo->num_no=no->num_no+1;

                novo->ant=no;
                //if(no->ant == NULL){
                //    primeiro=no;}
                novo->prox=no->prox;
                
                no->prox=novo;
                return novo;
    }
    return no;
}
void imprimir(ger *gerenciador){
    printf("\nLista:");
    while (gerenciador)
    {
        printf("\nNo: %d \nInicio: %d\nFim: %d\nSituacao: %c\n", gerenciador->num_no, gerenciador->inicio, gerenciador->ultimo, gerenciador->situacao);
        gerenciador=gerenciador->prox;
    }
}

void criar(int l){
    ger* gerenciador;
    char situacao[10], sit; 
    int fin,in;

    printf("\nSituacao do primeiro no: ");

    scanf("%s", situacao);

    if(strcmp(situacao,"Ocupado") == 0 || strcmp(situacao,"ocupado") == 0 || strcmp(situacao,"o") == 0 || strcmp(situacao,"O") == 0){
        sit ='O';}
    else if(strcmp(situacao,"Livre") == 0 || strcmp(situacao,"livre") == 0 || strcmp(situacao,"l") == 0 || strcmp(situacao,"L") == 0){
        sit='L';}
    else{
        printf("\n\nSitucao invalidada.\n\nTente novamente:\n");
        criar(l);
        }

    printf("\nPrimeiro bloco do primeiro no: ");
    scanf("%d", &in);
    
    printf("\nUltimo bloco do primeiro no: ");
    
    scanf("%d", &fin);

    if(in == 0 && fin > 0 && fin < l){
        gerenciador = cria_prim_bloco(in, fin, sit);

        while(gerenciador->ultimo < l-1){

            printf("\nPrimeiro bloco do no %d: ", gerenciador->num_no+1); 

            scanf("%d", &in);
            
            printf("\nUltimo bloco do no %d: ", gerenciador->num_no+1);

            scanf("%d", &fin);

            if(fin > gerenciador->inicio && fin < l && in == gerenciador->ultimo+1){
                gerenciador=adiciona_no(gerenciador, in, fin);
            }
            else{
                printf("\nIntervalo invalido.\nTente novamente:\n");
            }
        }
    }
    else{
        printf("\nO enderecos invalidos.\n\nTente novamente:\n");
        criar(l);
    }
}

void alterar_blocos(ger* no, int in, int fin){
    ger* aux;
    ger* inicio = no;
    ger* proxi_no;
    int numero_no = 1;

    if(no)
    {while(no){
        if(no->inicio == in && no->ultimo==fin){
                if(no->situacao=='O'){
                    no->situacao='L';
                }else{
                    no->situacao='O';
                }

                if(no->ant){

                    if(no->prox){

                        if(no->prox->prox){

                            no->ant->ultimo= no->prox->ultimo;
                            no->ant->prox= no->prox->prox;
                            no->prox->prox->ant = no->ant;

                        }else{

                            no->ant->ultimo = no->ultimo;
                            no->ant->prox=NULL;

                        }   

                        no->ant->ultimo = no->prox->ultimo;
                        aux=no->prox;
                        free(aux);

                    }
                    else{

                        no->ant->ultimo = no->ultimo;
                        no->ant->prox=NULL;

                    }

                    aux=no;
                    free(aux);

                }
                
            }
        else if(in == no->inicio && fin < no->ultimo-1){
            if(no->ant){
                no->ant->ultimo = fin;
                no->inicio = fin+1;
                break;}
            else{
                aux=adiciona_no(no, fin+1, no->ultimo);
                aux->inicio=fin+1;
                char sit = no->situacao;
                no->situacao=aux->situacao;
                aux->situacao=sit;
                no->ultimo=fin;
            }
        }
        else if(in > no->inicio+1 && fin == no->ultimo){
            if(no->prox){
            no->prox->inicio=in;
            no->ultimo=in-1;
            break;}
            else{
                no->ultimo=in-1;
                aux=adiciona_no(no, in, fin);
                break;
            }
        }
        else if(no->inicio+1 < in && fin < no->ultimo-1){
            proxi_no=no->prox;
            aux = adiciona_no(no, in, fin);
            aux = adiciona_no(aux, aux->ultimo+1, no->ultimo);
            aux->prox=proxi_no;
            aux->ant->inicio = in;
            no->prox= aux->ant;
            no->ultimo=in-1;
            break;
        }
        no=no->prox;
    }
    while(inicio){
            inicio->num_no = numero_no;
            inicio=inicio->prox;
            numero_no +=1;
        }

}
}

void liberar_lista(ger* no){
    ger* aux;
    while(no){
        aux = no->prox;
        free(no);
        no = aux;
    }
}

int main(){
    int tam_kb, opcao, in, fin;

    printf("Tamanho da memoria (em blocos de 1 kByte): ");
    scanf("%d", &tam_kb);

    if(tam_kb <= 1){
        printf("Tamanho invalido.\n");
        return 1;
    }

    primeiro = NULL;

    do{
        printf("\n===== GERENCIADOR DE MEMORIA =====");
        printf("\n1 - Cadastrar lista de nos");
        printf("\n2 - Imprimir lista");
        printf("\n3 - Mudar situacao de um no inteiro (livre <-> ocupado)");
        printf("\n4 - Liberar/ocupar parte de um bloco");
        printf("\n0 - Sair");
        printf("\nOpcao: ");
        scanf("%d", &opcao);

        switch(opcao){
            case 1:
                if(primeiro){
                    printf("\nLista ja cadastrada.\n");
                } else {
                    criar(tam_kb);
                }
                break;

            case 2:
                if(primeiro) imprimir(primeiro);
                else printf("\nLista vazia. Cadastre primeiro.\n");
                break;

            case 3:
            case 4:
                if(!primeiro){
                    printf("\nLista vazia. Cadastre primeiro.\n");
                    break;
                }
                if(opcao == 3)
                    printf("\nInforme inicio e fim do no que mudou de situacao.");
                else
                    printf("\nInforme inicio e fim da parte do bloco a alterar.");

                printf("\nBloco inicial: ");
                scanf("%d", &in);
                printf("Bloco final: ");
                scanf("%d", &fin);

                if(in < 0 || fin >= tam_kb || in > fin){
                    printf("\nIntervalo invalido.\n");
                } else {
                    alterar_blocos(primeiro, in, fin);
                    imprimir(primeiro);
                }
                break;

            case 0:
                printf("\nEncerrando...\n");
                break;

            default:
                printf("\nOpcao invalida.\n");
        }
    } while(opcao != 0);

    liberar_lista(primeiro);
    return 0;
}
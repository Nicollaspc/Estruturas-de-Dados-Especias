#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct dupla{
    char dado;
    struct dupla *elink, *dlink;
}no;

no* crialde(int n){
    no *ini=NULL,*p,*aux = NULL;
    int valor;
    for(int i = 1; i<= n; i++){
        printf("\n Digite o valor %d da lista: ",i);
        scanf("%d",&valor);
        p = (no*) malloc(sizeof(no));
        p-> dado = valor;
        p-> elink = NULL;
        p->dlink = ini;
        if(ini != NULL){
            ini->elink = p;
        }else{
            aux = p;
        }
        ini = p;
    }
    
    return aux;
    
}

void ordenaLista(no *inicio){
    no *i, *j;
    int temp;
    if(inicio == NULL) return;
    for(i = inicio ; i->elink != NULL; i = i->elink){
        for(j = i->elink; j != NULL; j = j->elink){
            if(i->dado > j->dado){
              
                temp = i->dado;
                i->dado=j->dado;
                j->dado = temp;
            }
        }
    }
}

void escrevelista(no *p){
    printf("\nLista:\n");
    while(p != NULL){
        printf("%d\t", p->dado);
        p = p->elink;
    }
    printf("\n");
}

int main(){
    no *primeira;
    int n;
    printf("Criando uma lista Encadeada\n");
    do{
        printf("\n Entre com o numero de nos: ");
        scanf("%d",&n);
    }while(n<0);
    primeira = crialde(n);
    if(primeira != NULL){
        printf("Lista original: ");
        escrevelista(primeira);
        ordenaLista(primeira);
        printf("\n Lista ordenada em ordem crescrente: ");
        escrevelista(primeira);
    }else{
        printf("Lista vazia");
    }
    return 0;
}
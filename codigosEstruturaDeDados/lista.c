#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
    int dado;
    struct lista *link;
}no;

no *crialista(int n){
    no *ini,*p,*ult;
    int valor;
    ini=ult=NULL;
    for(int i = 1; i <=n ; i++){
        printf("\n Digite o valor %d da lista",i);
        scanf("%d",&valor);
        p=(no*) malloc (sizeof(no));
        p->dado = valor;
        p->link = NULL;
        if(ult!=NULL){
            ult->link=p;
        }
        else{
            ini = p;
        }
        ult = p;
    }
    return ini;
}


void escrevelista(no *p){
    while(p!=NULL){
        printf("%d\t", p-> dado);
        p=p->link;
    }
}


int main(){
    no *primeira;
    int n;
    printf("Criando uma Lista Encadeada");
    do{
        printf("\n Entre com o numero de nois");
        scanf("%d",&n);
    }while(n<0);
    if(primeira != NULL){
        printf("\n Lista Criada com Sucesso!!!");
        printf("\n");
        escrevelista(primeira);
    }
    else{
        printf("\n Lista vaziaaa");
        return(0);
    }
}
#include <stdio.h>
#include <stdlib.h>

#define TAM 10
typedef struct{
    int R,F,Q;
    int vet[TAM];
}filacircular;

void enfileirar(int valor, filacircular *p){
    
}

int desenfileirar(filacircular *p){
   int elem;
   if(p-> Q ==0){
       printf("\n Fila vazia!");
       exit(1);
   }
   elem = p -> vet[p->F];
   if(p->F == TAM-1){
       p -> F =0;
   }
   else{
       p -> F++;
   }
    p -> Q--;
    return elem;
}

int main(){
    filacircular fila;
    int valor;
    fila.R = -1;
    fila.F = 0;
    fila.Q = 0;
    for(int i =0; i< TAM; i++){
        printf("\n Digite o valor a ser enfileirado: ");
        scanf("%d",&valor);
        enfileirar(valor,&fila);
    }
    for(int i = 0; i < TAM; i ++){
        printf("\n %d", desenfileirar(&fila));
    }
}
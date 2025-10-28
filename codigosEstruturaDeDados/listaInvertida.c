#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct dupla {
    char dado;
    struct dupla *elink;
    struct dupla *dlink; 
} no;

no* criaListaPalavra(char palavra[]) {
    no *ini = NULL, *p, *aux = NULL;
    int i = 0;

    while (palavra[i] != '\0') {
        p = (no*) malloc(sizeof(no));
        p->dado = palavra[i];
        p->elink = aux;  
        p->dlink = NULL;  

        if (aux != NULL)
            aux->dlink = p; 

        if (ini == NULL)
            ini = p; 

        aux = p; 
        i++;
    }

    return aux; 
}

void imprimeInversa(no *p) {
    printf("\nPalavra invertida: ");
    while (p != NULL) {
        printf("%c", p->dado);
        p = p->elink; 
    }
    printf("\n");
}

int main() {
    char palavra[100];
    no *lista;

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    lista = criaListaPalavra(palavra);

    if (lista != NULL)
        imprimeInversa(lista);
    else
        printf("\nLista vazia\n");

    return 0;
}

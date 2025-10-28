#include <stdio.h>
#include <stdlib.h>

typedef struct dupla {
    int dado;
    struct dupla *elink; 
    struct dupla *dlink; 
} no;

no* crialde(int n) {
    no *ini = NULL, *p, *aux = NULL;
    int valor;

    for (int i = 1; i <= n; i++) {
        printf("\nDigite o valor %d da lista: ", i);
        scanf("%d", &valor);

        p = (no*) malloc(sizeof(no));
        p->dado = valor;
        p->elink = NULL;
        p->dlink = aux; 

        if (aux != NULL)
            aux->elink = p;
        else
            ini = p; 

        aux = p; 
    }
    return ini; 
}

void escrevalista(no *p) {
    while (p != NULL) {
        printf("%d\t", p->dado);
        p = p->elink;
    }
}

int main() {
    no *primeira;
    int n;

    printf("Criando uma lista duplamente encadeada");
    do {
        printf("\nEntre com o número de nós: ");
        scanf("%d", &n);
    } while (n < 0);

    primeira = crialde(n);

    if (primeira != NULL) {
        printf("\nLista criada com sucesso:\n");
        escrevalista(primeira);
    } else {
        printf("\nLista vazia.");
    }

    printf("\n");
    system("pause");
    return 0;
}

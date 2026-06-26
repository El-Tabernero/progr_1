#include <stdio.h>
#include <stdlib.h>

/* ----- ESTRUCTURA ----- */
typedef struct Nodo {
    int dato;
    struct Nodo* ant;
    struct Nodo* sig;
} Nodo;

/* ----- FUNCIONES ----- */
void insertarFinal(Nodo** lista, int dato) {
    Nodo* nuevo = malloc(sizeof(Nodo));
    nuevo->dato = dato;
    nuevo->sig = NULL;
    nuevo->ant = NULL;

    if (*lista == NULL)
        *lista = nuevo;
    else {
        Nodo* aux = *lista;
        while (aux->sig)
            aux = aux->sig;
        aux->sig = nuevo;
        nuevo->ant = aux;
    }
}

Nodo* mergeListas(Nodo* l1, Nodo* l2) {
    Nodo* res = NULL;
    Nodo* aux1 = l1;
    Nodo* aux2 = l2;

    while (aux1 && aux2) {
        if (aux1->dato < aux2->dato) {
            insertarFinal(&res, aux1->dato);
            aux1 = aux1->sig;
        } else {
            insertarFinal(&res, aux2->dato);
            aux2 = aux2->sig;
        }
    }

    while (aux1) {
        insertarFinal(&res, aux1->dato);
        aux1 = aux1->sig;
    }

    while (aux2) {
        insertarFinal(&res, aux2->dato);
        aux2 = aux2->sig;
    }

    return res;
}

void mostrar(Nodo* lista) {
    while (lista) {
        printf("%d ", lista->dato);
        lista = lista->sig;
    }
    printf("\n");
}

/* ----- MAIN ----- */
int main() {
    Nodo* lista1 = NULL;
    Nodo* lista2 = NULL;

    insertarFinal(&lista1, 1);
    insertarFinal(&lista1, 3);
    insertarFinal(&lista1, 5);

    insertarFinal(&lista2, 2);
    insertarFinal(&lista2, 4);
    insertarFinal(&lista2, 6);

    Nodo* resultado = mergeListas(lista1, lista2);

    printf("Lista fusionada ordenada:\n");
    mostrar(resultado);

    return 0;
}
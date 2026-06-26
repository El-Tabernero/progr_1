#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo* izq;
    struct Nodo* der;
} Nodo;

Nodo* crearNodo(int dato) {
    Nodo* n = malloc(sizeof(Nodo));
    n->dato = dato;
    n->izq = NULL;
    n->der = NULL;
    return n;
}
//funcion buscar arbol binario
int buscar(Nodo* a, int x) {
    if (a == NULL)
        return 0;

    if (a->dato == x)
        return 1;

    return buscar(a->izq, x) || buscar(a->der, x);
}

void preorden(Nodo* a) {
    if (a) {
        printf("%d - ", a->dato);
        preorden(a->izq);
        preorden(a->der);
    }
}

void inorden(Nodo* a) {
    if (a) {
        inorden(a->izq);
        printf("%d - ", a->dato);
        inorden(a->der);
    }
}

void postorden(Nodo* a) {
    if (a) {
        postorden(a->izq);
        postorden(a->der);
        printf("%d - ", a->dato);
    }
}

int main() {
    Nodo* raiz = crearNodo(2);
    raiz->izq = crearNodo(7);
    raiz->der = crearNodo(5);

    raiz->izq->izq = crearNodo(2);
    raiz->izq->der = crearNodo(6);

    raiz->izq->der->izq = crearNodo(5);
    raiz->izq->der->der = crearNodo(11);

    raiz->der->der = crearNodo(9);
    raiz->der->der->izq = crearNodo(4);

    printf("Preorden: ");
    preorden(raiz);
    printf("\n");

    printf("Inorden: ");
    inorden(raiz);
    printf("\n");

    printf("Postorden: ");
    postorden(raiz);
    printf("\n");

    printf("Ingrese el valor a buscar: \n");
    int x;
    scanf("%d", &x);

    if (buscar(raiz, x)){
        printf("El valor %d esta en el arbol.\n", x);
    }
    else{
        printf("El valor %d no esta en el arbol.\n", x);
    }

    return 0;
}
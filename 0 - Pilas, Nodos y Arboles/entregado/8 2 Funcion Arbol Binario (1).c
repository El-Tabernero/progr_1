#include <stdio.h>
#include <stdlib.h>
//struct para que tome las variables de la estructura
typedef struct Nodo {
    int dato;
    struct Nodo* izq;
    struct Nodo* der;
} Nodo;

//funcion buscar arbol binario
int buscar(Nodo* a, int x) {
    if (a == NULL)
        return 0;

    if (a->dato == x)
        return 1;

    return buscar(a->izq, x) || buscar(a->der, x);
}

#include <stdio.h>
#include <stdlib.h>


//Ejercicio 7.1.1
/* ----- ESTRUCTURAS ----- */
typedef struct NodoSimple {
    char letra;
    struct NodoSimple* sig;
} NodoSimple;

typedef struct NodoDoble {
    char letra;
    struct NodoDoble* ant;
    struct NodoDoble* sig;
} NodoDoble;

/* ----- FUNCIONES ----- */
void insertarSimple(NodoSimple** lista, char letra) {
    NodoSimple* nuevo = malloc(sizeof(NodoSimple));
    nuevo->letra = letra;
    nuevo->sig = NULL;

    if (*lista == NULL)
        *lista = nuevo;
    else {
        NodoSimple* aux = *lista;
        while (aux->sig)
            aux = aux->sig;
        aux->sig = nuevo;
    }
}

void insertarDoble(NodoDoble** lista, char letra) {
    NodoDoble* nuevo = malloc(sizeof(NodoDoble));
    nuevo->letra = letra;
    nuevo->sig = NULL;
    nuevo->ant = NULL;

    if (*lista == NULL)
        *lista = nuevo;
    else {
        NodoDoble* aux = *lista;
        while (aux->sig)
            aux = aux->sig;
        aux->sig = nuevo;
        nuevo->ant = aux;
    }
}

void eliminarMultiplos3(NodoSimple** lista) {
    NodoSimple* act = *lista;
    NodoSimple* ant = NULL;
    int pos = 1;

    while (act) {
        if (pos % 3 == 0) {
            NodoSimple* borrar = act;
            if (ant == NULL)
                *lista = act->sig;
            else
                ant->sig = act->sig;
            act = act->sig;
            free(borrar);
        } else {
            ant = act;
            act = act->sig;
        }
        pos++;
    }
}

void mostrarSimple(NodoSimple* lista) {
    while (lista) {
        printf("%c ", lista->letra);
        lista = lista->sig;
    }
    printf("\n");
}

/* ----- MAIN ----- */
int main() {
    NodoSimple* listaSimple = NULL;
    NodoDoble* listaDoble = NULL;

    for (char c = 'A'; c <= 'Z'; c++) {
        insertarSimple(&listaSimple, c);
        insertarDoble(&listaDoble, c); // preserva original
    }

    eliminarMultiplos3(&listaSimple);

    printf("Lista simple sin múltiplos de 3:\n");
    mostrarSimple(listaSimple);

    return 0;
}
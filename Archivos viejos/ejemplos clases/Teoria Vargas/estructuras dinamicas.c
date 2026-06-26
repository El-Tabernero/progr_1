#include <stdio.h>
#include <stdlib.h>

/* Escribir un programa que almacene el abecedario en una lista simplemente encadenada */

// 1. Definimos la estructura
struct nodo {
    char letra;
    struct nodo *siguiente;
}; 

// Declaración de funciones
void imprimirLista(struct nodo *cabeza);
void agregarLetra(struct nodo **cabeza, char letra);
void agregarPorTeclado(struct nodo **cabeza, char letra);

int main() { 
    struct nodo *lista = NULL; // Inicializamos la lista vacía 
    
    while (lista->letra < 'Z') {
        agregarLetra(&lista, lista->letra + 1);
    }
    
    imprimirLista(lista);

    return 0;
}

void imprimirLista(struct nodo *cabeza) {
    printf("Abecedario:\n");
    while (cabeza != NULL) {
        printf("[%c] -> ", cabeza->letra);
        cabeza = cabeza->siguiente;
    }
    printf("NULL\n");
}

void agregarLetra(struct nodo **cabeza, char Letra) {
    struct nodo *nuevoNodo = (struct nodo*) malloc(sizeof(struct nodo));
    nuevoNodo->letra = Letra;       // Asignamos la letra acá para cumplir en ambos casos
    nuevoNodo->siguiente = NULL;    // Como va al final, su siguiente siempre será NULL
    
    // Si la lista está vacía
    if (*cabeza == NULL) {
        *cabeza = nuevoNodo;
    } else {
        struct nodo *actual = *cabeza; 

        while (actual->siguiente != NULL) {
            actual = actual->siguiente;
        }
        actual->siguiente = nuevoNodo;
    }
}
void agregarPorTeclado(struct nodo **cabeza, char letra) {
    char input;
    printf("Ingrese una letra (o '0' para terminar): ");
    scanf(" %c", &input);
    struct nodo *nuevoNodo = (struct nodo*) malloc(sizeof(struct nodo));
    nuevoNodo->letra = input;       // Asignamos la letra acá para cumplir
    if (*cabeza == NULL) {
        *cabeza = nuevoNodo;
    } else {
        struct nodo *actual = *cabeza; 

        while (actual->siguiente != NULL) {
            actual = actual->siguiente;
        }
        actual->siguiente = nuevoNodo;
    }
}
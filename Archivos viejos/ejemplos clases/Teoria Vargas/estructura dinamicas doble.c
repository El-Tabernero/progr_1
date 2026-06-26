#include <stdio.h>
#include <stdlib.h>

struct nodo {
    int dato;
    struct nodo *siguiente;
};

// Función auxiliar para imprimir la lista y ver los cambios
void imprimirLista(struct nodo *cabeza) {
    struct nodo *temporal = cabeza;
    while (temporal != NULL) {
        printf("[%d] -> ", temporal->dato);
        temporal = temporal->siguiente;
    }
    printf("NULL\n");
}

int main() {
    // --- PASO 1: Crear una lista de prueba de 4 nodos ---
    struct nodo *head = malloc(sizeof(struct nodo));
    struct nodo *segundo = malloc(sizeof(struct nodo));
    struct nodo *tercero = malloc(sizeof(struct nodo));
    struct nodo *cuarto = malloc(sizeof(struct nodo));

    head->dato = 10; head->siguiente = segundo;
    segundo->dato = 20; segundo->siguiente = tercero;
    tercero->dato = 30; tercero->siguiente = cuarto;
    cuarto->dato = 40; cuarto->siguiente = NULL;

    printf("Lista original: ");
    imprimirLista(head);

    struct nodo *t = head; 
    struct nodo *anterior = NULL;
    int i = 0;
    int pos = 3; 

    while (t != NULL && i < pos) {
        anterior = t;
        t = t->siguiente;
        i++;
    }

    if (t == NULL) {
        printf("No se encontró el nodo en la posición especificada.\n");
    } else {
        if (anterior == NULL) {
            head = t->siguiente; // El nodo a eliminar es el primero (posición 0)
        } else {
            anterior->siguiente = t->siguiente; // Saltar el nodo a eliminar
        }
        free(t); // Liberar la memoria
        printf("Nodo en la posición %d eliminado.\n", pos);
    }

    // --- PASO 3: Mostrar el resultado ---
    printf("Lista después de la eliminación: ");
    imprimirLista(head);


    return 0;
}
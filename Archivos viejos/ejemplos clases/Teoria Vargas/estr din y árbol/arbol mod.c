#include <stdio.h>
#include <stdlib.h>

// Estructura del nodo
struct Nodo {
    int dato;
    struct Nodo *izq;
    struct Nodo *der;
};

// Crear un nuevo nodo
struct Nodo* crearNodo(int valor) {
    struct Nodo* nuevo = (struct Nodo*) malloc(sizeof(struct Nodo));
    nuevo->dato = valor;
    nuevo->izq = NULL;
    nuevo->der = NULL;
    return nuevo;
}

// Inserción recursiva en Árbol Binario de Búsqueda
struct Nodo* insertar(struct Nodo* raiz, int valor) {
    // Caso base
    if (raiz == NULL)
        return crearNodo(valor);
    
    // Caso recursivo
    if (valor < raiz->dato)
        raiz->izq = insertar(raiz->izq, valor);
    else
        raiz->der = insertar(raiz->der, valor);
    
    return raiz;
}

// Recorrido InOrden
void inorden(struct Nodo* raiz) {
    if (raiz != NULL) {
        inorden(raiz->izq);
        printf("%d ", raiz->dato);
        inorden(raiz->der);
    }
}

// Mostrar Árbol de costado
void mostrarArbol(struct Nodo* raiz, int nivel) {
    if (raiz == NULL)
        return;
    
    mostrarArbol(raiz->der, nivel + 1);
    
    for(int i = 0; i < nivel; i++)
        printf("     ");
    
    printf("%d\n", raiz->dato);
    
    mostrarArbol(raiz->izq, nivel + 1);
}

int main() {
    struct Nodo* raiz = NULL;
    int valor;
    int opcion;

    do {
        printf("\n--- MENU ARBOL BINARIO ---\n");
        printf("1. Insertar un nodo\n");
        printf("2. Mostrar arbol de costado\n");
        printf("3. Mostrar recorrido InOrden\n");
        printf("4. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                printf("Ingrese el valor a insertar: ");
                scanf("%d", &valor);
                raiz = insertar(raiz, valor);
                printf("Nodo %d insertado correctamente.\n", valor);
                break;

            case 2:
                printf("\n--- ARBOL BINARIO DE COSTADO ---\n");
                if (raiz == NULL) {
                    printf("El arbol esta vacio.\n");
                } else {
                    mostrarArbol(raiz, 0);
                }
                printf("--------------------------------\n");
                break;

            case 3:
                printf("\nRecorrido InOrden: ");
                if (raiz == NULL) {
                    printf("El arbol esta vacio.");
                } else {
                    inorden(raiz);
                }
                printf("\n");
                break;

            case 4:
                printf("Saliendo del programa. ¡Hasta luego!\n");
                break;

            default:
                printf("Opcion invalida. Intente de nuevo.\n");
        }

    } while(opcion != 4);

    return 0;
}
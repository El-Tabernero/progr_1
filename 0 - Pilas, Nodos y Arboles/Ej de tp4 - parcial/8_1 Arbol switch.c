#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo* izq;
    struct Nodo* der;
} Nodo;

Nodo* crearNodo(int dato) {
    Nodo* n = malloc(sizeof(Nodo)); // Crear un nuevo nodo
    n->dato = dato; // Asigna el valor al nodo
    n->izq = NULL; //genera punteros nulos para los izq
    n->der = NULL; //genera punteros nulos para los der
    return n;
}

void preorden(Nodo* a) {
    if (a) { // Si el nodo no es nulo
        
        printf("%d ", a->dato); // primero toma la raiz y luego llama a la funcion 'izq' y 'der'
        preorden(a->izq); //llama a la funcion 'izq' 
        preorden(a->der); //luego llama a la funcion 'der'
    }
}

void inorden(Nodo* a) {
    if (a) {
        inorden(a->izq); //en inorden, primero llama a la funcion izq para recorrerla
        printf("%d ", a->dato); //luego raíz, y recién después llama a la función der
        inorden(a->der);
    }
}

void postorden(Nodo* a) {
    if (a) {
        postorden(a->izq); //en postorden, primero llama a la funcion izq para recorrerla
        postorden(a->der); //luego llama a la función der, y recién después imprime la raíz
        printf("%d ", a->dato);
    }
}
//busqueda de arbol binario
int buscar(Nodo* a, int x) {
    if (a == NULL) //si el nodo es nulo, retorna 0
        return 0; //retorna 0, indicando que no se encontró el valor

    if (a->dato == x) //si el valor del nodo actual es igual al valor buscado
        return 1; //retorna 1, indicando que se encontró el valor

    return buscar(a->izq, x) || buscar(a->der, x); //llama recursivamente a la función buscar en los subárboles izquierdo y derecho, y retorna 1 si se encuentra el valor en alguno de ellos
}
//hacer el switch para que el usuario elija el tipo de recorrido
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

    //Switch para que el usuario elija el tipo de recorrido
    int opcion;
    while (1) {
        printf("Elija el tipo de recorrido:\n");
        printf("1. Inorden\n");
        printf("2. Preorden\n");
        printf("3. Postorden\n");
        printf("4. Buscar\n");
        printf("5. Salir\n");
        
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("Inorden: \n");
                printf("-----------\n"); //espacios 
                inorden(raiz);
                printf("\n");
                printf("-----------\n");
                break;
            case 2:
                printf("Preorden: \n");
                printf("-----------\n");
                preorden(raiz);
                printf("\n");
                printf("-----------\n");
                break;
            case 3:
                printf("Postorden: \n");
                printf("-----------\n");
                postorden(raiz);
                printf("\n");
                printf("-----------\n");
                break;
            case 4:
                printf("Ingrese el valor a buscar: ");
                int x;
                scanf("%d", &x);
                
                if (buscar(raiz, x)){
                    printf("\n----------------------------\n");
                    //puse sin tilde porque el Visual Studio Code no lo reconoce
                    printf("El valor %d esta en el arbol.\n", x);
                    printf("----------------------------\n");
                }
                else{
                    printf("\n----------------------------\n");
                    //puse sin tilde porque el Visual Studio Code no lo reconoce
                    printf("El valor %d no esta en el arbol.\n", x);
                    printf("----------------------------\n");
                }
                break;
            case 5:
                exit(0);
            default:
                printf("Opcion invalida . Intente de nuevo.\n");
        }
    }

    return 0;
}

#include <stdio.h>
#include <string.h>

#define MAX 100

struct Elemento {
    int id;
    char texto[50];
    float valor;
    int estado; // 1 = Activo, 0 = Inactivo
};

void agregarElemento(struct Elemento lista[], int *cantidad, struct Elemento nuevo) {
    if (*cantidad < MAX) {
        lista[*cantidad] = nuevo; // Se guarda en la última posición libre
        (*cantidad)++;            // Incrementamos la cantidad total
        printf("Registro agregado con exito.\n");
    } else {
        printf("Error: Capacidad maxima alcanzada.\n");
    }
}

// EJEMPLO DE USO EN PARCIAL:
// struct Elemento nuevo = {1, "Producto A", 150.50, 1};
// agregarElemento(lista, &cantidad, nuevo);
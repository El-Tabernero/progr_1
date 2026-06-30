#include <stdio.h>

struct Elemento {
    int id;
    char texto[50];
    float valor;
    int estado; // 1 = Activo, 0 = Inactivo
};
// 1. Buscar un elemento por ID (Devuelve la posición en el arreglo o -1)
int buscarPorId(struct Elemento lista[], int cantidad, int id) {
    for (int i = 0; i < cantidad; i++) {
        if (lista[i].id == id) {
            return i; // Retorna el índice exacto
        }
    }
    return -1; // No lo encontró
}

// 2. Mostrar un solo elemento en pantalla
void mostrarDetalle(struct Elemento e) {
    printf("[ID: %d | Nombre: %s | Valor: %.2f | Estado: %s]\n", 
            e.id, e.texto, e.valor, (e.estado == 1) ? "Activo" : "Inactivo");
}

// 3. Listar todos los elementos del arreglo
void listarElementos(struct Elemento lista[], int cantidad) {
    if (cantidad == 0) {
        printf("No hay registros cargados.\n");
        return;
    }
    for (int i = 0; i < cantidad; i++) {
        mostrarDetalle(lista[i]);
    }
}
#include <stdio.h>

// ... (Aquí iría la estructura y la función buscarPorId) ...
struct Elemento {
    int id;
    char texto[50];
    float valor;
    int estado; // 1 = Activo, 0 = Inactivo
};

// OPCIÓN A: Baja Lógica (Solo cambia el flag de estado, el elemento sigue ahí)
void eliminarLogico(struct Elemento lista[], int cantidad, int id) {
    int indice = buscarPorId(lista, cantidad, id);
    if (indice != -1) {
        lista[indice].estado = 0; // Se marca como "Inactivo" o "Deshabilitado"
        printf("Baja logica realizada con exito.\n");
    } else {
        printf("Elemento no encontrado.\n");
    }
}

// OPCIÓN B: Baja Física (Borra el elemento y arrastra los demás para no dejar huecos)
// Requiere el puntero (*cantidad) porque el arreglo se achica.
void eliminarFisico(struct Elemento lista[], int *cantidad, int id) {
    int indice = buscarPorId(lista, *cantidad, id);
    if (indice == -1) {
        printf("Elemento no encontrado.\n");
        return;
    }
    
    // Algoritmo de desplazamiento hacia la izquierda
    for (int i = indice; i < (*cantidad) - 1; i++) {
        lista[i] = lista[i + 1];
    }
    
    (*cantidad)--; // Restamos 1 al contador global
    printf("Elemento eliminado fisicamente de la memoria.\n");
}
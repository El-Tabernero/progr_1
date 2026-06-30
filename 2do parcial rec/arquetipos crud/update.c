#include <stdio.h>
#include <string.h>

struct Elemento {
    int id;
    char texto[50];
    float valor;
    int estado; // 1 = Activo, 0 = Inactivo
};

void modificarElemento(struct Elemento lista[], int cantidad, int id) {
    // Reutilizamos la función de lectura (búsqueda)
    int indice = buscarPorId(lista, cantidad, id); 
    
    if (indice == -1) {
        printf("Error: El ID %d no existe en el sistema.\n", id);
        return;
    }
    
    printf("--- Modificando ID %d ---\n", id);
    
    getchar(); // IMPORTANTE: Limpia el buffer antes del fgets
    printf("Nuevo Nombre/Texto: ");
    fgets(lista[indice].texto, sizeof(lista[indice].texto), stdin);
    lista[indice].texto[strcspn(lista[indice].texto, "\n")] = 0; // Quita el Enter

    printf("Nuevo Valor/Precio: ");
    scanf("%f", &lista[indice].valor);
    
    printf("Registro modificado correctamente.\n");
}
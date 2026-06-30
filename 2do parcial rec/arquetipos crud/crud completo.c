#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ELEMENTOS 100

// ==========================================
// 1. DEFINICIÓN DE LA ESTRUCTURA (MODELO)
// ==========================================
struct Elemento 
{
    int id;                 // ID / DNI / Código (Clave primaria)
    char texto[50];         // CAMBIAR: Nombre, Descripción, etc.
    float valor;            // CAMBIAR: Saldo, Precio, Nota, etc.
    int estado;             // 1 = Activo/Habilitado, 0 = Inactivo/Baja lógica
};

// ==========================================
// PROTOTIPOS DE FUNCIONES
// ==========================================
void inicializarLista(int *cantidad);
void mostrarMenu();

// C - Create
void agregarElemento(struct Elemento lista[], int *cantidad, struct Elemento nuevo);

// R - Read
int buscarPorId(struct Elemento lista[], int cantidad, int id);
void listarElementos(struct Elemento lista[], int cantidad);
void mostrarDetalle(struct Elemento e);

// U - Update
void modificarElemento(struct Elemento lista[], int cantidad, int id);

// D - Delete
void eliminarFisico(struct Elemento lista[], int *cantidad, int id);
void eliminarLogico(struct Elemento lista[], int cantidad, int id);

// Extras útiles para parciales (Ordenamiento)
void ordenarPorId(struct Elemento lista[], int cantidad);


// FUNCIÓN PRINCIPAL
int main() 
{
    struct Elemento lista[MAX_ELEMENTOS];
    int cantidad;
    inicializarLista(&cantidad); // Importante arrancar en 0
    
    int opcion, idBuscado;

    do {
        mostrarMenu();
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1: { // CREATE
                if (cantidad >= MAX_ELEMENTOS) {
                    printf("Error: Capacidad maxima alcanzada.\n");
                    break;
                }
                struct Elemento nuevo;
                printf("Ingrese ID/Codigo: ");
                scanf("%d", &nuevo.id);
                
                // Limpiar buffer antes de leer cadenas
                getchar(); 
                printf("Ingrese Texto/Nombre: ");
                fgets(nuevo.texto, sizeof(nuevo.texto), stdin);
                nuevo.texto[strcspn(nuevo.texto, "\n")] = 0; // Quita el salto de línea
                
                printf("Ingrese Valor/Precio: ");
                scanf("%f", &nuevo.valor);
                
                nuevo.estado = 1; // Por defecto activo
                
                agregarElemento(lista, &cantidad, nuevo);
                break;
            }
            case 2: // READ (Listar todo)
                listarElementos(lista, cantidad);
                break;
                
            case 3: { // READ (Buscar uno)
                printf("Ingrese ID a buscar: ");
                scanf("%d", &idBuscado);
                int indice = buscarPorId(lista, cantidad, idBuscado);
                if (indice != -1) {
                    mostrarDetalle(lista[indice]);
                } else {
                    printf("Elemento no encontrado.\n");
                }
                break;
            }
            case 4: // UPDATE
                printf("Ingrese ID a modificar: ");
                scanf("%d", &idBuscado);
                modificarElemento(lista, cantidad, idBuscado);
                break;
                
            case 5: // DELETE (Lógico)
                printf("Ingrese ID para dar de baja (Logica): ");
                scanf("%d", &idBuscado);
                eliminarLogico(lista, cantidad, idBuscado);
                break;
                
            case 6: // DELETE (Físico)
                printf("Ingrese ID para eliminar definitivamente: ");
                scanf("%d", &idBuscado);
                eliminarFisico(lista, &cantidad, idBuscado);
                break;
                
            case 7: // ORDENAR
                ordenarPorId(lista, cantidad);
                printf("Lista ordenada por ID.\n");
                break;

            case 8:
                printf("Saliendo del sistema...\n");
                break;
            default:
                printf("Opcion invalida.\n");
        }
    } while (opcion != 8);

    return 0;
}

// ==========================================
// IMPLEMENTACIÓN DE FUNCIONES
// ==========================================

void inicializarLista(int *cantidad) {
    *cantidad = 0;
}

void mostrarMenu() {
    printf("\n--- Sistema CRUD Generico ---\n");
    printf("1. Agregar (Create)\n");
    printf("2. Listar Todo (Read)\n");
    printf("3. Buscar por ID (Read)\n");
    printf("4. Modificar (Update)\n");
    printf("5. Dar de Baja (Delete Logico)\n");
    printf("6. Eliminar Registro (Delete Fisico)\n");
    printf("7. Ordenar por ID\n");
    printf("8. Salir\n");
}

// C - CREATE
void agregarElemento(struct Elemento lista[], int *cantidad, struct Elemento nuevo) {
    lista[*cantidad] = nuevo;
    (*cantidad)++;
    printf("Registro agregado con exito.\n");
}

// R - READ (Busqueda Lineal - Devuelve el índice en el arreglo)
int buscarPorId(struct Elemento lista[], int cantidad, int id) {
    for (int i = 0; i < cantidad; i++) {
        if (lista[i].id == id) {
            return i; // Retorna la posición exacta
        }
    }
    return -1; // No encontrado
}

// R - READ (Imprimir un solo elemento)
void mostrarDetalle(struct Elemento e) {
    printf("[ID: %d | Texto: %s | Valor: %.2f | Estado: %s]\n", 
            e.id, e.texto, e.valor, (e.estado == 1) ? "Activo" : "Inactivo");
}

// R - READ (Listar todos los activos)
void listarElementos(struct Elemento lista[], int cantidad) {
    if (cantidad == 0) {
        printf("No hay registros en el sistema.\n");
        return;
    }
    printf("\n--- Listado de Elementos ---\n");
    for (int i = 0; i < cantidad; i++) {
        mostrarDetalle(lista[i]);
    }
}

// U - UPDATE
void modificarElemento(struct Elemento lista[], int cantidad, int id) {
    int indice = buscarPorId(lista, cantidad, id);
    if (indice == -1) {
        printf("Error: El ID %d no existe.\n", id);
        return;
    }
    
    printf("Modificando registro ID %d:\n", id);
    getchar(); // Limpiar buffer
    printf("Nuevo Texto/Nombre: ");
    fgets(lista[indice].texto, sizeof(lista[indice].texto), stdin);
    lista[indice].texto[strcspn(lista[indice].texto, "\n")] = 0;

    printf("Nuevo Valor/Precio: ");
    scanf("%f", &lista[indice].valor);
    
    printf("Registro modificado correctamente.\n");
}

// D - DELETE LÓGICO (Solo cambia el flag de estado, ideal para parciales)
void eliminarLogico(struct Elemento lista[], int cantidad, int id) {
    int indice = buscarPorId(lista, cantidad, id);
    if (indice != -1) {
        lista[indice].estado = 0; // Se inhabilita
        printf("Baja logica realizada para el ID %d.\n", id);
    } else {
        printf("Elemento no encontrado.\n");
    }
}

// D - DELETE FÍSICO (Borra el elemento desplazando el arreglo hacia la izquierda)
void eliminarFisico(struct Elemento lista[], int *cantidad, int id) {
    int indice = buscarPorId(lista, *cantidad, id);
    if (indice == -1) {
        printf("Elemento no encontrado.\n");
        return;
    }
    
    // Desplazamiento
    for (int i = indice; i < (*cantidad) - 1; i++) {
        lista[i] = lista[i + 1];
    }
    (*cantidad)--; // Se reduce el tamaño lógico del arreglo
    printf("Elemento eliminado fisicamente del sistema.\n");
}

// EXTRA - ORDENAMIENTO (Método Burbuja por ID)
void ordenarPorId(struct Elemento lista[], int cantidad) {
    struct Elemento aux;
    for (int i = 0; i < cantidad - 1; i++) {
        for (int j = 0; j < cantidad - i - 1; j++) {
            if (lista[j].id > lista[j + 1].id) {
                aux = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = aux;
            }
        }
    }
}
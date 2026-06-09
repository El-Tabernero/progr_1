#include <stdio.h>

/*5.1. Una empresa de servicios de limpieza necesita almacenar en 
un arreglo la siguiente información:
• Nro de Cliente
• Tipo de Cliente ( E: Empresa – P: Particular)
• Nombre del Cliente
• Nro.Celular de Contacto*/

struct Cliente
{
    int nro_cliente;
    char tipo_cliente; // E: Empresa, P: Particular
    char nombre[50];
    char nro_celular[15];
    /* data */
};

void ordenarClientes(struct Cliente clientes[], int tam);
void mostrarClientes(struct Cliente clientes[], int tam);
int main()
{
    struct Cliente clientes[3];
    int i;

    // Carga de datos
    for (i = 0; i < 3; i++)
    {
        printf("Ingrese el nro de cliente %d: ", i + 1);
        scanf("%d", &clientes[i].nro_cliente);
        printf("Ingrese el tipo de cliente (E/P) %d: ", i + 1);
        scanf(" %c", &clientes[i].tipo_cliente); 
        printf("Ingrese el nombre del cliente %d: ", i + 1);
        scanf(" %s", clientes[i].nombre);
        printf("Ingrese el nro celular del cliente %d: ", i + 1);
        scanf(" %s", clientes[i].nro_celular); // Suponiendo que solo se ingresa un número de celular
    }

    // Mostrar datos cargados
    printf("\nClientes ordenados por nro de cliente:\n");
    ordenarClientes(clientes, 3);
    
    return 0;
}

void ordenarClientes(struct Cliente clientes[], int tam){
    for (int i = 0; i < tam - 1; i++){
        for(int j= tam-1; j >= i; j--){
            if(clientes[j].nro_cliente < clientes[j+1].nro_cliente){
                struct Cliente temp = clientes[j];
                clientes[j] = clientes[j+1];
                clientes[j+1] = temp;
            }
        }
    }
    for (int i = 0; i < tam; i++){
        printf("Nro Cliente: %d\n", clientes[i].nro_cliente);
    }
}
void mostrarClientes(struct Cliente clientes[], int tam){
    for (int i = 0; i < tam; i++){
        printf("Nro Cliente: %d\n", clientes[i].nro_cliente);
        printf("Tipo Cliente: %c\n", clientes[i].tipo_cliente);
        printf("Nombre: %s\n", clientes[i].nombre);
        printf("Nro Celular: %s\n", clientes[i].nro_celular);
        printf("\n");
    }
}
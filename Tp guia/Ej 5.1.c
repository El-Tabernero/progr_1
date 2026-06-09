#include <stdio.h>
#include <string.h>

#define MAX_CLIENTES 3 // Modificá este número según la cantidad de clientes que quieras

struct Cliente
{
    int nro_cliente;
    char tipo_cliente; // E: Empresa, P: Particular
    char nombre[50];
    char nro_celular[15];
};

int main()
{
    struct Cliente clientes[MAX_CLIENTES];
    struct Cliente clientesE[MAX_CLIENTES];
    struct Cliente clientesP[MAX_CLIENTES];
    int tamE = 0;
    int tamP = 0;
    int i, j;

    // 1. Carga de datos
    for (i = 0; i < MAX_CLIENTES; i++)
    {
        printf("--- Cliente %d ---\n", i + 1);
        printf("Ingrese el nro de cliente: ");
        scanf("%d", &clientes[i].nro_cliente);
        printf("Ingrese el tipo de cliente (E/P): ");
        scanf(" %c", &clientes[i].tipo_cliente); 
        printf("Ingrese el nombre del cliente: ");
        scanf(" %s", clientes[i].nombre);
        printf("Ingrese el nro celular del cliente: ");
        scanf(" %s", clientes[i].nro_celular);
        printf("\n");
    }

    for (i = 0; i < MAX_CLIENTES - 1; i++)
    {
        for (j = 0; j < MAX_CLIENTES - 1 - i; j++)
        {
            // Usamos '>' para ordenar de menor a mayor
            if (clientes[j].nro_cliente > clientes[j + 1].nro_cliente)
            {
                struct Cliente temp = clientes[j];
                clientes[j] = clientes[j + 1];
                clientes[j + 1] = temp;
            }
        }
    }

    // 3. Mostrar por pantalla con el formato de la imagen y los contadores
    int contE = 0, contP = 0;
    
    printf("\n\t\tListado de Clientes\n");
    printf("-------------------------------------------------------------\n");
    printf("%-12s %-14s %-15s %-15s\n", "Nro.Cliente", "Tipo-Cliente", "Nombre", "Nro. Contacto");
    printf("-------------------------------------------------------------\n");
    
    for (i = 0; i < MAX_CLIENTES; i++)
    {
        printf("%-12d %-14c %-15s %-15s\n", 
               clientes[i].nro_cliente, 
               clientes[i].tipo_cliente, 
               clientes[i].nombre, 
               clientes[i].nro_celular);
               
        if (clientes[i].tipo_cliente == 'E' || clientes[i].tipo_cliente == 'e') contE++;
        if (clientes[i].tipo_cliente == 'P' || clientes[i].tipo_cliente == 'p') contP++;
    }
    
    printf("-------------------------------------------------------------\n");
    printf("Total de Clientes: %d\n", MAX_CLIENTES);
    printf("Total de Clientes Tipo E: %d\n", contE);
    printf("Total de Clientes Tipo P: %d\n", contP);

    // 4. Búsqueda binaria de un cliente
    int nro_buscado;
    int izquierda = 0;
    int derecha = MAX_CLIENTES - 1;
    int indice_encontrado = -1;

    printf("\nIngrese un Nro. de Cliente para buscar: ");
    scanf("%d", &nro_buscado);

    while (izquierda <= derecha)
    {
        int medio = izquierda + (derecha - izquierda) / 2;
        
        if (clientes[medio].nro_cliente == nro_buscado)
        {
            indice_encontrado = medio;
            break; // Rompe el ciclo si lo encuentra
        }
        if (clientes[medio].nro_cliente < nro_buscado)
        {
            izquierda = medio + 1;
        }
        else
        {
            derecha = medio - 1;
        }
    }

    if (indice_encontrado != -1)
    {
        printf("¡Cliente encontrado! Nombre: %s | Celular: %s\n", 
               clientes[indice_encontrado].nombre, clientes[indice_encontrado].nro_celular);
    }
    else
    {
        printf("El cliente con Nro. %d no existe.\n", nro_buscado);
    }

    // 5. Generar dos arreglos independientes (Tipo E y Tipo P)
    for (i = 0; i < MAX_CLIENTES; i++)
    {
        if (clientes[i].tipo_cliente == 'E' || clientes[i].tipo_cliente == 'e')
        {
            clientesE[tamE] = clientes[i];
            tamE++;
        }
        else if (clientes[i].tipo_cliente == 'P' || clientes[i].tipo_cliente == 'p')
        {
            clientesP[tamP] = clientes[i];
            tamP++;
        }
    }

    printf("\nArreglos divididos con exito. (Empresas guardadas: %d, Particulares guardados: %d)\n", tamE, tamP);
    
    return 0;
}
#include <stdio.h>

/** Definir al Estructura de los datos */
struct Producto
{
  int nroProducto;
  char nombre[20];
  float precio;
};

int main()
{

  /** Inicializar los datos  */

  struct Producto inventario[] = {
      {58293012, "Monitor", 120.00},
      {19485726, "Mousepad", 10.00},
      {83746501, "Procesador", 200.00},
      {37482910, "Teclado", 25.50},
      {92837465, "Fuente ATX", 75.00},
      {48291037, "Webcam", 55.00},
      {10293847, "Silla Gamer", 250.00},
      {74659283, "Impresora", 85.00},
      {29384756, "Disco SSD", 95.00},
      {65748392, "Mouse", 15.75},
      {51928374, "Parlantes", 40.20},
      {84756291, "Cables HDMI", 8.50},
      {38475629, "Auriculares", 65.50},
      {91028374, "Gabinete", 60.00},
      {27384950, "Microfono", 30.00},
      {46573829, "Adaptador USB", 5.99},
      {15263748, "Memoria RAM", 50.00},
      {73849506, "Pendrive", 12.99},
      {62738495, "Placa Video", 350.00},
      {39485761, "Escritorio", 150.00}};

    int n = sizeof(inventario) / sizeof(inventario[0]); // tomarle si o si
    int opcion;

    do
    {
        printf("------------------------------\n");
        printf("1. Mostrar Inventario\n");
        printf("2. Eliminar Producto\n");
        printf("3. Buscar Producto\n");
        printf("4. Producto Ordenado\n");
        printf("5. Salir\n");
        printf("-------------------------------\n");
        printf("Ingrese una opcion: "); 
        scanf("%d", &opcion);
        switch (opcion)
        {
        case 1:
            /*Mostrar inventario*/
            printf("Inventario Original:\n");
            for (int i = 0; i < n; i++)
            {
            printf("%d) Nro Producto: %d, Nombre: %s, Precio: %.2f\n",
            i + 1,
            inventario[i].nroProducto,
            inventario[i].nombre,
            inventario[i].precio);
            }

            break;
        case 2:
            /*eliminar producto*/
            int i, j;
            struct Producto temp;
            for (i = 0; i < n - 1; i++)
            {
                for (j = 0; j < n - 1 - i; j++)
                {
                    if (inventario[j].nroProducto > inventario[j + 1].nroProducto)
                    {
                        // Intercambio
                        temp = inventario[j];
                        inventario[j] = inventario[j + 1];
                        inventario[j + 1] = temp;
                    }
                }
            }
            break;
        case 3:
            /*buscar producto*/
            int nroProducutoBuscado;
            printf("Ingrese el numero de producto a buscar: "); 
            scanf("%d", &nroProducutoBuscado);
            int inicio = 0;
            int fin = n - 1;
            struct Producto productoEncontrado;
            while (inicio <= fin)
            {
                int medio = inicio + (fin - inicio) / 2;

                if (inventario[medio].nroProducto == nroProducutoBuscado)
                {
                    productoEncontrado = inventario[medio];
                    break;
                }

                if (inventario[medio].nroProducto < nroProducutoBuscado)
                {
                    inicio = medio + 1;
                }
                else
                {
                    fin = medio - 1;
                }
            }
            printf("Producto encontrado: Nro Producto: %d, Nombre: %s, Precio: %.2f\n",
            productoEncontrado.nroProducto,
            productoEncontrado.nombre,
            productoEncontrado.precio);
            break;
        case 4:
            /*agregar producto*/
            struct Producto nuevoProducto;
            printf("Ingrese el numero de producto: ");
            scanf("%d", &nuevoProducto.nroProducto);
            printf("Ingrese el nombre del producto: ");
            scanf("%s", nuevoProducto.nombre);
            printf("Ingrese el precio del producto: ");
            scanf("%f", &nuevoProducto.precio);
            
            inventario[n] = nuevoProducto; // Agregar el nuevo producto al final del inventario
            n++; // Incrementar el número de productos en el inventario
            break;
        default:
            break;
        }

    } while (opcion < 5);
    printf("Inventario Actualizado:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d) Nro Producto: %d, Nombre: %s, Precio: %.2f\n",
               i + 1,
               inventario[i].nroProducto,
               inventario[i].nombre,
               inventario[i].precio);
    }
    return 0;
}
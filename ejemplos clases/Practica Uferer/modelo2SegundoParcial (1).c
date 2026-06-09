#include <stdio.h>
#include <string.h>
#define MAX_PRODUCTOS 1000

/** Definir al Estructura de los datos */
struct Estudiantes
{
  int dni;
  char nombre[20];
  char apellido[20];
  char carrera[20];
};

struct Estudiantes buscarEstudiante(struct Estudiantes estudiante[], int n);
void listarEstudiantes(struct Estudiantes estudiante[], int n);
void eliminarEstudiante(struct Estudiantes estudiante[], int *n);
void agregarEstudiante(struct Estudiantes estudiante[], int *n);

int main()

{

  /** Inicializar los datos  */

  struct Estudiantes estudiante[MAX_PRODUCTOS] = {
      {58293012, "Monitor", 120.00},
      {19485726, "Mousepad", 10.00},
      {83746501, "Procesador", 200.00},
      {37482910, "Teclado", 25.50},
      {92837465, "Fuente ATX", 75.00},
      {48291037, "Webcam", 55.00},
      {10293847, "Silla Gamer", 250.00},
      {74659283, "Impresora", 85.00},
      {29384756, "Disco SSD", 95.00},
      {65748392, "Mouse Choco", 15.75},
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

  int n = 20; // cantidad actual de productos

  int i, j;
  struct Estudiantes temp;

  for (i = 0; i < n - 1; i++)
  {
    for (j = 0; j < n - 1 - i; j++)
    {
      if (estudiante[j].dni > estudiante[j + 1].dni)
      {
        // Intercambio
        temp = estudiante[j];
        estudiante[j] = estudiante[j + 1];
        estudiante[j + 1] = temp;
      }
    }
  }

  /** Menu de opciones */

  int opcion;

  do
  {
    printf("\nMenu de opciones:\n");
    printf("1) Listar Estudiantes\n");
    printf("2) Buscar Estudiante por DNI\n");
    printf("3) Eliminar Estudiante\n");
    printf("4) Agregar un Estudiante\n");
    printf("5) Modificar Estudiante\n");
    printf("6) Salir\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);

    switch (opcion)
    {
    case 1:
      printf("\nLista ordenada y actualizada:\n");
      listarEstudiantes(estudiante, n);
      break;

    case 2:
    {
      struct Estudiantes productoEncontrado;
      productoEncontrado = buscarEstudiante(estudiante, n);
      if (productoEncontrado.dni != 0)
      {
        printf("\n Estudiante encontrado:\n");
        printf("Numero de DNI: %d\n", productoEncontrado.dni);
        printf("Nombre: %s\n", productoEncontrado.nombre);
        printf("Apellido: %s\n", productoEncontrado.apellido);
        printf("Carrera: %s\n", productoEncontrado.carrera);
      }
      else
      {
        printf("\nNo se encontro el estudiante.\n");
      }
      break;
    }
    case 3:
    {
      eliminarEstudiante(estudiante, &n);

      break;
    }

    case 4:
    {
      agreagarProducto(estudiante, &n);
      break;
    }

    case 5:
    {
      printf("\nOpcion de modificar producto no implementada.\n");
      break;
    }

    case 6:
      printf("\nSaliendo del programa...\n");
      break;

    default:
      printf("\nOpcion invalida. Intente nuevamente.\n");
      break;
    }
  } while (opcion != 6);

  return 0;
}

struct Estudiantes buscarEstudiante(struct Estudiantes estudiante[], int n)
{
  int dniBuscado;
  int inicio = 0;
  int fin = n - 1;

  printf("Ingrese el numero de DNI a buscar: ");
  scanf("%d", &dniBuscado);

  while (inicio <= fin)
  {
    int medio = inicio + (fin - inicio) / 2;

    if (estudiante[medio].dni == dniBuscado)
    {
      return estudiante[medio];
    }

    if (estudiante[medio].dni < dniBuscado)
    {
      inicio = medio + 1;
    }
    else
    {
      fin = medio - 1;
    }
  }
  // Devolver un estudiante vacío si no se encuentra
  struct Estudiantes estudianteVacio = {0, "", "", ""};
  return estudianteVacio;
}

void listarEstudiantes(struct Estudiantes estudiante[], int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d \t %d \t %s \t %s \t %s\n",
           i + 1,
           estudiante[i].dni,
           estudiante[i].nombre,
           estudiante[i].apellido,
           estudiante[i].carrera);
  }
}

void eliminarEstudiante(struct Estudiantes estudiante[], int *n)
{
  int dniEliminar;
  printf("Ingrese el numero de dni a eliminar: ");
  scanf("%d", &dniEliminar);

  int i, j;
  int encontrado = 0;

  for (i = 0; i < *n; i++)
  {
    if (estudiante[i].dni == dniEliminar)
    {
      encontrado = 1;
      break;
    }
  }

  if (!encontrado)
  {
    printf("\nNo se encontro un producto con ese numero.\n");
    return;
  }

  for (j = i; j < *n - 1; j++)
  {
    estudiante[j] = estudiante[j + 1];
  }

  (*n)--;
  printf("\nEstudiante eliminado correctamente.\n");
}

void agreagarEstudiante(struct Estudiantes estudiante[], int *n)
{
  if (*n >= MAX_PRODUCTOS)
  {
    printf("\nNo se pueden agregar mas productos. Inventario lleno.\n");
    return;
  }

  struct Producto nuevoProducto;

  printf("Ingrese el numero de producto: ");
  scanf("%d", &nuevoProducto.nroProducto);
  printf("Ingrese el nombre del producto: ");
  scanf(" %19[^\n]", nuevoProducto.nombre);
  printf("Ingrese el precio del producto: ");
  scanf("%f", &nuevoProducto.precio);

  inventario[*n] = nuevoProducto;
  (*n)++;

  // Reordenar el inventario después de agregar un nuevo producto
  int i, j;
  struct Producto temp;

  for (i = 0; i < *n - 1; i++)
  {
    for (j = 0; j < *n - 1 - i; j++)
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

  printf("\nProducto agregado y ordenado correctamente.\n");
}

void modificarProducto(struct Producto inventario[], int n)
{
  printf("Ingrese el numero de producto a modificar: ");
  int nroProductoModificar;
  scanf("%d", &nroProductoModificar);

  struct Producto productoEncontrado;
  productoEncontrado = buscarProducto(inventario, n);

  if (productoEncontrado.nroProducto == 0)
  {
    printf("\nNo se encontro el producto.\n");
    return;
  }

  printf("Ingrese el nuevo nombre del producto: ");
  scanf(" %19[^\n]", productoEncontrado.nombre);
  printf("Ingrese el nuevo precio del producto: ");
  scanf("%f", &productoEncontrado.precio);

  // Actualizar el producto en el inventario
  for (int i = 0; i < n; i++)
  {
    if (inventario[i].nroProducto == nroProductoModificar)
    {
      inventario[i] = productoEncontrado;
      break;
    }
  }

  printf("\nProducto modificado correctamente.\n");
}
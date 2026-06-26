#include <stdio.h>

#define FILAS 4
#define COLUMNAS 4

void mostrarMatriz(int matrizA[FILAS][COLUMNAS]);
void mostrarArreglo(int vec[], int tam);
void ordenmayoramenor(int vec[], int tam);
void numdivisibles(int vec[], int tam);

int main() {
    int matrizA[FILAS][COLUMNAS] = {
        {5, 3, 8, 1},
        {2, 7, 4, 6},
        {9, 0, 11, 10},
        {12, 15, 14, 13}
    };

    //pasar la matriz a un arreglo
    int arreglo[FILAS * COLUMNAS];
    int k = 0;
    for(int i = 0; i < FILAS; i++)
    {
        for(int j = 0; j < COLUMNAS; j++)
        {
            arreglo[k++] = matrizA[i][j];
        }
    }

    mostrarMatriz(matrizA);
    mostrarArreglo(arreglo, FILAS * COLUMNAS);
    ordenmayoramenor(arreglo, FILAS * COLUMNAS);
    mostrarArreglo(arreglo, FILAS * COLUMNAS);
    numdivisibles(arreglo, FILAS * COLUMNAS);

return 0;
};

void mostrarMatriz(int matrizA[FILAS][COLUMNAS])
{
    int i, j;
    printf("\nMATRIZ:\n");
    for(i = 0; i < FILAS; i++)
    {
        for(j = 0; j < COLUMNAS; j++)
        {
            printf("%4d", matrizA[i][j]);
        }
        printf("\n");
    }
}

void mostrarArreglo(int vec[], int tam)
{
    int i;
    printf("\nARREGLO:\n");
    for(i = 0; i < tam; i++)
    {
        printf("%4d", vec[i]);
    }
    printf("\n");
}

void ordenmayoramenor(int vec[], int tam)
{
    int i, j, aux;
    for(i = 0; i < tam - 1; i++)
    {
        for(j = i + 1; j < tam; j++)
        {
            if(vec[i] < vec[j])
            {
                aux = vec[i];
                vec[i] = vec[j];
                vec[j] = aux;
            }
        }
    }
}
void numdivisibles(int vec[], int tam){

    int divisor, count = 0;
    printf("Ingrese el valor por el cual desea verificar divisibilidad: ");
    scanf("%d", &divisor);

    for(int i = 0; i < tam; i++)
    {
        if(vec[i] % divisor == 0)
        {
            count++;
        }
    }
    printf("La cantidad de numeros divisibles por %d es: %d\n", divisor, count);
}
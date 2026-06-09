#include <stdio.h>

void mostrarArreglo(int arreglo[], int tam);
void ordenamiento(int arreglo[], int tam);

int main() {
    int arregloA[10]= {1,2,3,4,5,6,7,7,8,10};
    int arregloB[10];
    int arregloC[10];

    //cargar arreglo B por teclado
    for (int i = 0; i <10; i++) {
        printf("---Ingrese el elemento %d para el arreglo B: ", i+1);
        scanf("%d", &arregloB[i]);
    }
    printf("Arreglo A: ");
    mostrarArreglo(arregloA, 10);
    
    printf("Arreglo B: ");
    mostrarArreglo(arregloB, 10);
    printf("Arreglo B ordenado: ");
    ordenamiento(arregloB, 10);
    mostrarArreglo(arregloB, 10);
    
    //C = A + B                
    printf("---Arreglo C = (A+B)\n");
    for (int i = 0; i < 10; i++) {
        arregloC[i] = arregloA[i] + arregloB[i];
    }



    return 0;
}

void mostrarArreglo(int arreglo[], int tam) {
    for (int i = 0; i < tam; i++) {
        printf("%d ", arreglo[i]);
    }
    printf("\n");
}
void ordenamiento(int arreglo[], int tam) {
    for (int i =0; i < tam-1; i++) {
        for (int j= 0; j < tam-i-1; j++){
            if (arreglo[j] < arreglo[j+1]){
                int temp = arreglo[j];
                arreglo[j] = arreglo[j+1];
                arreglo[j+1] = temp;
            }
        }
    }
}
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#define MAX 10

void orden (int ord[], int n);
int combinar (int a[], int b[], int d[]);
int busquedaBinaria(int arr[], int tam, int valor);
void printArray(int arr[], int n, char nombre);


int main() {
	int a [10] = {2,3,4,5,6,7,8,8,9,21};
	int b [10];
	int c [10];
	int d [20];
	int tamD;
	int valorbin;
	
	printf("-- Carga del Arreglo B --\n");
	for (int i = 0; i< 10; i++) {
		printf("ingrese el elemento de B:\n");
		scanf("%d", &b[i]);
	}

	// suma de a + b;
	for (int i= 0; i <10; i++) {
		c[i]= a[i] + b[i];
	}
	
	//ordeno de los arreglos a y b
	orden(a,10);
	orden(b,10);
	
	tamD = combinar(a,b,d);
	
	printf("-- Arreglos Ordenados --\n");
	printf("-------------------------\n");
	printArray(a, 10, 'A');
	printArray(b, 10, 'B');
	printArray(c, 10, 'C');
	printArray(d, tamD, 'D');
	
	printf("Ingrese el valor a buscar en el arreglo D:\n");
	scanf("%d", &valorbin);	
	int resultado = busquedaBinaria(d, tamD, valorbin);
    printf("Resultado de la busqueda: %d\n", resultado);

    printf("-------Ejercicio 1.2-------\n");

	return 0;
	
}

void orden(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) { // El signo '<' asegura el orden descendente
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}



int combinar(int a[], int b[], int d[]) {
    int i = 0, j = 0, k = 0;
    
    while (i < 10 && j < 10) {
        int candidato;
        if (a[i] > b[j]) {
            candidato = a[i];
            i++;
        } else if (b[j] > a[i]) {
            candidato = b[j];
            j++;
        } else {
            candidato = a[i];
            i++;
            j++; // Si son iguales, avanzamos ambos para no duplicar
        }
        
        if (k == 0 || d[k - 1] != candidato) {
            d[k++] = candidato;
        }
    }
}

int busquedaBinaria(int arr[], int tam, int valor) {
    int inicio = 0;
    int fin = tam - 1;
    
    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;
        
        if (arr[medio] == valor) {
            return 1; // Encontrado
        }
        
        if (arr[medio] < valor) {
            fin = medio - 1;
        } else {
            inicio = medio + 1;
        }
    }
    return 0; 
}

void printArray(int arr[], int n, char nombre) {
	printf("Arreglo %c: ", nombre);
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
}
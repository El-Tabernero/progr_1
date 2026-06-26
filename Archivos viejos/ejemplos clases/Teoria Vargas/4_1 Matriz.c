#include <stdio.h>

int mayor(int arr[], int tam);
int menor(int arr[], int tam);
int main()
{
int i,j;
int matriz[5][2] = { {0,0}, {1,2}, {2,4}, {3,6}, {4,8}};

for (i = 0; i<5; i++)
{
	for (j=0; j<2; j++)
		{
			
			printf("%d \t", matriz[i][j]);
			
		}
        printf("\n");
	
}

printf("El mayor es: %d", mayor(matriz[0], 10));
printf("\n");
printf("El menor es: %d", menor(matriz[0], 10));
printf("\n");
return 0;
}


int mayor(int arr[], int tam) {
    int maximo; 
    for (int i = 0; i < tam; i++) {
        if (i == 0 || arr[i] > maximo) {
            maximo = arr[i];
        }
    }
    return maximo; 
}

int menor(int arr[], int tam) {
    int minimo; 
    for (int i = 0; i < tam; i++) {
        if (i == 0 || arr[i] < minimo) {
            minimo = arr[i];
        }
    }
    return minimo; 
}
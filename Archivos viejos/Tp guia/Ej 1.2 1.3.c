#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#define MAX 10

int main()
{
	int vector_numeros[MAX];    
	int cuadrado, cubo;
	int b[5];
	int suma=0; 
	int notaM=0;
	float promedio;
	srand (time(0));
	for ( int i=0; i<MAX; i++){
		vector_numeros[i] = (rand()%10)+1;
	}
	for (int i=0; i<MAX; i++){
		cuadrado= (int)pow(vector_numeros[i], 2);
		cubo=  pow(vector_numeros[i], 3);
		
		printf("%-10d %-12d %-10d\n", vector_numeros[i], cuadrado, cubo); 
	}
	
	for (int i=0; i<5; i++){
		printf("Escriba su nota de 0 a 10\n");
		scanf("%d", &b[i]);
		suma += b[i];
		if (b[i] > notaM) {
			notaM = b[i];
		}
	}
	promedio= (float)suma/5;
	printf("\nEl valor medio es: %.2f", promedio);
	printf("\nLa nota m�s alta es: %d\n", notaM);	
	
	return 0;
}



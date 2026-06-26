#include <stdio.h>

void orden (int ord[], int n);
void combinar (int a[], int tamA, int b[], int tamB, int d[]);

int main() {
	int a [10] = {2,3,4,5,6,7,8,8,9,21};
	int b [10];
	int c [10];
	
	int tamA = sizeof(a) / sizeof(a[0]);
	int tamB = sizeof(b) / sizeof(b[0]);
	
	for (int i = 0; i< 10; i++) {
		printf("ingrese el elemento de B:\n");
		scanf("%d", &b[i]);
	}
	for (int i= 0; i <10; i++) {
		c[i]= a[i] + b[i];
	}
	
	
	int d[20]; 
	combinar(a, tamA, b, tamB, d);
	
	
	
	/* pto 6: busqueda binaria*/
	int inicio = 0, fin = 9, medio = 0, num;
	printf("\nIngrese el numero a buscar en b: ");
	scanf("%d", &num);
	
	int encontrado = 0;
	
	
	while (inicio <= fin) 
	{
		
		medio = inicio + (fin - inicio) / 2; 
		
		
		if (b[medio] == num) {
			encontrado = 1;
			break; 
		}
		
		
		if (b[medio] < num) {
			inicio = medio + 1;
		} else {
			fin = medio - 1;
		}
	}
	
	if (encontrado){
		printf("\nposicion%d = 1 (numero encontrado)\n", medio);
		for (int i = medio; i < 10 - 1; i++){
			b[i] = b[i+1];
		}
	} else {
		printf("\n%d = 0 (no encontrado)\n", num);
	}
	printf("El orden ascendente de a:\n");
	orden(a,10);
	printf("\nEl orden ascendente de b:\n");
	orden(b,10);
	printf("El orden ascendente de c:\n");
	orden(c,10);
	printf ("\nArray D: \n");
	orden(d,20);
	return 0;
	
}

void orden(int ord[], int n){
	int t,i,j;
	
	for(i = 0; i <n; i++){
		for(j= n-1; j >= i; j--)
			if(ord[j] > ord[j+1]){
			t = ord[j];
			ord[j] = ord[j+1];
			ord[j+1] = t;
		}
	}
	if (n > 0) {
		int k = 0; // Índice para la posición de los elementos únicos
		for (i = 0; i < n - 1; i++) {
			if (ord[i] != ord[i + 1]) {
				ord[k++] = ord[i];
			}
		}
		// Siempre conservamos el último elemento procesado
		ord[k++] = ord[n - 1];
		
		// Actualizamos 'n' para que el print solo muestre los elementos únicos
		n = k;
	
	for(i=0; i< n; i++){
		printf("%d %d \n", i+1, ord[i]);
	}
}
}
void combinar(int a[], int tamA, int b[], int tamB, int d[]) {
		for (int i = 0; i < tamA; i++) {
			d[i] = a[i];
		}
		for (int j = 0; j < tamB; j++) {
			d[tamA + j] = b[j];
		}
}

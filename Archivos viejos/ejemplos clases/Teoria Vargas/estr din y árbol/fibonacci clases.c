#include <stdio.h>
#include <stdlib.h>
// Prototipo de la función recursiva fibonacci


long int fibonacci(int n);

int main() {
    // solicitar cuantos numeros va a mostrar del fibonacci;
    int n;
    printf("Ingrese el numero de terminos de la serie Fibonacci a mostrar: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Error: El numero debe ser no negativo.\n");
        return 1;
    }
    else {
        printf("Serie Fibonacci: ");
        for (int i = 0; i < n; i++) {
            printf("%ld ", fibonacci(i));
        }
        printf("\n");
    }
    return 0;
}
long int fibonacci(int n) {;
    long int resp;
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        resp = fibonacci(n - 1) + fibonacci(n - 2);
    return resp;
}
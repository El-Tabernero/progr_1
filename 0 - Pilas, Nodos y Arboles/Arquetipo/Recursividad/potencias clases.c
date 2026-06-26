#include <stdio.h>
#include <stdlib.h>
// Prototipo de la función recursiva potencia


long int potencia(int base, int n);

int main() {
    // solicitar base y exp
    // solicitar cuantos numeros va a mostrar de la potencia;
    int base, exp;
    printf("cuantos numeros de la potencia va a mostrar: ");
    int n;
    scanf("%d", &n);
    printf("Ingrese el numero de base: ");
    scanf("%d", &base);
    
    if (base == 0 && n == 0) {
        printf("Error: 0 elevado a la potencia 0 es indeterminado.\n");
        return 1;
    }
    else {
        printf("Potencias: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", potencia(base, i));
        }
        printf("\n");
    }
    return 0;
}
long int potencia(int base, int n) {
    long int resp;
    if (n == 0)
        return 1;
    else
        resp = base * potencia(base, n - 1);
    return resp;
}
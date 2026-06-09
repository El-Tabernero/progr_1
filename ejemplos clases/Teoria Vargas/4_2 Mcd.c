#include <stdio.h>

// el connjunto D50 = {1,2,5,10,25,50} de los divisores de 50 con las operaciones de suma y multiplicacion modulo 50, es un grupo abeliano.
// a*b = m.c.d.(a.b)
// mcd: maximo comun divisor
int mcd(int a, int b);

int main(){
    int d50[6] = {1,2,5,10,25,50};
    int i,j;
    
    printf("Tabla de maximo comun divisor de 50:\n");
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 6; j++) {
            printf("%d\t", mcd(d50[i] * d50[j], 50));
        }
        printf("\n");
    }
}
int mcd(int a, int b)
    {
        if (b == 0) {
            return a;
        }
        return mcd(b, a % b);
    }   

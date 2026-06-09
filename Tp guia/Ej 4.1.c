#include <stdio.h>

#define TAM 3

void mostrarMatriz(int m[TAM][TAM]);
void buscarMaxMin(int m[TAM][TAM]);
void diagonales(int m[TAM][TAM]);
int Repetido(int m[TAM][TAM], int fila, int col, int valor);

int main() {
    int A[TAM][TAM];

    // Carga de la matriz sin repetidos
    printf("=== CARGA DE LA MATRIZ 3x3 (sin numeros repetidos) ===\n");
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            do {
                printf("A[%d][%d]: ", i, j);
                scanf("%d", &A[i][j]);
                if (Repetido(A, i, j, A[i][j]))
                    printf("Numero repetido. Ingrese un valor distinto.\n");
            } while (Repetido(A, i, j, A[i][j]));
        }
    }

    printf("\n=== MATRIZ A ===\n");
    mostrarMatriz(A);

    printf("\n=== MAXIMO Y MINIMO ===\n");
    buscarMaxMin(A);

    printf("\n=== DIAGONALES ===\n");
    diagonales(A);

    return 0;
}

// Verifica si el valor ya existe en la matriz hasta la posicion actual
int Repetido(int m[TAM][TAM], int fila, int col, int valor) {
    for (int i = 0; i <= fila; i++) {
        int limite = (i == fila) ? col : TAM;
        for (int j = 0; j < limite; j++)
            if (m[i][j] == valor)
                return 1;
    }
    return 0;
}

// Muestra la matriz con formato
void mostrarMatriz(int m[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        if (i == 0)      printf("/ ");
        else if (i == 2) printf("\\ ");
        else             printf("| ");

        for (int j = 0; j < TAM; j++)
            printf("%4d ", m[i][j]);

        if (i == 0)      printf("\\\n");
        else if (i == 2) printf("/\n");
        else             printf("|\n");
    }
}

void buscarMaxMin(int m[TAM][TAM]) {
    int max = m[0][0], min = m[0][0];
    int filMax = 0, colMax = 0;
    int filMin = 0, colMin = 0;

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (m[i][j] > max) {
                max = m[i][j];
                filMax = i; colMax = j;
            }
            if (m[i][j] < min) {
                min = m[i][j];
                filMin = i; colMin = j;
            }
        }
    }

    printf("Valor maximo: %d  ->  posicion [%d][%d]\n", max, filMax, colMax);
    printf("Valor minimo: %d  ->  posicion [%d][%d]\n", min, filMin, colMin);
}

void diagonales(int m[TAM][TAM]) {
    int principal[TAM], secundaria[TAM];

    for (int i = 0; i < TAM; i++) {
        principal[i]  = m[i][i];
        secundaria[i] = m[i][TAM - 1 - i];
    }

    printf("Diagonal principal  (↘): ");
    for (int i = 0; i < TAM; i++)
        printf("%d ", principal[i]);

    printf("\nDiagonal secundaria (↙): ");
    for (int i = 0; i < TAM; i++)
        printf("%d ", secundaria[i]);
    printf("\n");
}
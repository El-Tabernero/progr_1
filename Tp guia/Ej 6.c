#include <stdio.h>
#include <string.h>

int contarLetra(char frase[], char letra);

int main() {
    char frase[200];
    char letra;
    int veces;

    printf("Ingrese una frase: ");
    scanf(" %[^\n]", frase);

    printf("Ingrese una letra a buscar: ");
    scanf(" %c", &letra);

    veces = contarLetra(frase, letra);

    printf("La letra '%c' aparece %d vez/veces en la frase.\n", letra, veces);

    return 0;
}


int contarLetra(char frase[], char letra) {
    int contador = 0;

    // Convertir la letra buscada a minuscula para comparar
    char letraMin = letra >= 'A' && letra <= 'Z' ? letra + 32 : letra;
    char letraMay = letra >= 'a' && letra <= 'z' ? letra - 32 : letra;

    for (int i = 0; i < strlen(frase); i++)
        if (frase[i] == letraMin || frase[i] == letraMay)
            contador++;

    return contador;
}
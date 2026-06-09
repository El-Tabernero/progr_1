#include <stdio.h>
#include <conio.h>

int main()
{
    char cadena[5]= {'H','o','l','a','\0'};
    char cad[5];
    char car;

    printf("la cadena es: \n");
    int i=0;

    while (i<5){
        printf(" %c", cadena[i]);
        i++;
    }

    printf("\n");

    for (i=0; i<5; i++){
        printf("Ingrese un caracter para la cadena: ");
        scanf(" %c", &cad[i]);
    }
    cad[4] = '\0'; 
    printf("\nla cadena ingresada es: \n");
    
    i=0;
    while (i<5){
        printf(" %c ", cad[i]);
        i++;
    }
    printf("\n");

    return 0;
}
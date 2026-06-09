#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct peliculas {
    char titulo[100];
    int año;
    struct peliculas *siguiente;
};

void InsertaralInicio(struct peliculas **cabeza, const char *titulo, int año){
    struct peliculas *nuevoNodo = (struct peliculas *)malloc(sizeof(struct peliculas));
    strcpy(nuevoNodo->titulo, titulo);
    nuevoNodo->año = año;
    nuevoNodo->siguiente = *cabeza;
    *cabeza = nuevoNodo;
};
void mostrarLista(struct peliculas *cabeza) {
    while (cabeza != NULL) {
        printf("%s (%d) -> ", cabeza->titulo, cabeza->año);
        cabeza = cabeza->siguiente;
    }
    printf("NULL\n");
}
int main() {
    struct peliculas *cabeza = NULL; 
    InsertaralInicio(&cabeza, "El Padrino", 1972);
    InsertaralInicio(&cabeza, "El Padrino II", 1974);

    printf("Películas en la lista:\n");

    mostrarLista(cabeza);
    return 0;
}
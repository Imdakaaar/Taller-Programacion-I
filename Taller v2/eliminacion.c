#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "eliminacion.h"

int soloLetrasEliminar(char texto[]) {

    for (int i = 0; texto[i] != '\0'; i++) {

        if (!isalpha(texto[i]) && texto[i] != ' ') {
            return 0;
        }
    }

    return strlen(texto) > 0;
}

void leerTextoSoloLetrasEliminar(char mensaje[], char destino[]) {

    char buffer[200];
    int valido;

    do {

        valido = 1;

        printf("%s", mensaje);

        fgets(buffer, sizeof(buffer), stdin);

        buffer[strcspn(buffer, "\n")] = '\0';

        if (strlen(buffer) > 49) {

            printf("Error: maximo 50 caracteres.\n");
            valido = 0;
        }

        else if (!soloLetrasEliminar(buffer)) {

            printf("Error: solo se permiten letras y espacios.\n");
            valido = 0;
        }

        if (valido) {

            strcpy(destino, buffer);
        }

    } while (!valido);
}

void eliminarProducto(char nombres[][MAX_NOMBRE], int *activos) {

    char buscar[MAX_NOMBRE];

    leerTextoSoloLetrasEliminar("Ingrese el nombre del producto a eliminar: ", buscar);

    for (int i = 0; i < MAX_PRODUCTOS; i++) {

        if (strcmp(nombres[i], buscar) == 0) {

            activos[i] = 0;

            printf("Producto eliminado logicamente.\n");
            return;
        }
    }

    printf("Producto no encontrado.\n");
}
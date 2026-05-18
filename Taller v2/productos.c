#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "productos.h"

int soloLetras(char texto[]) {

    for (int i = 0; texto[i] != '\0'; i++) {

        if (!isalpha(texto[i]) && texto[i] != ' ') {
            return 0;
        }
    }

    return strlen(texto) > 0;
}

void leerTextoSoloLetras(char mensaje[], char destino[]) {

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

        else if (!soloLetras(buffer)) {

            printf("Error: solo se permiten letras y espacios.\n");
            valido = 0;
        }

        if (valido) {

            strcpy(destino, buffer);
        }

    } while (!valido);
}

void ingresarDatos(char nombres[][MAX_NOMBRE], float *tiempos, float *recursos, int *cantidades, int *activos) {

    for (int i = 0; i < MAX_PRODUCTOS; i++) {

        printf("\nProducto %d:\n", i + 1);

        leerTextoSoloLetras("Nombre: ", nombres[i]);

        printf("Tiempo de fabricacion unitario (horas): ");
        scanf("%f", &tiempos[i]);

        printf("Recursos necesarios por unidad: ");
        scanf("%f", &recursos[i]);

        printf("Cantidad demandada: ");
        scanf("%d", &cantidades[i]);

        getchar();

        activos[i] = 1;
    }
}

void mostrarProductos(char nombres[][MAX_NOMBRE], float *tiempos, float *recursos, int *cantidades, int *activos) {

    printf("\n===== PRODUCTOS REGISTRADOS =====\n");

    for (int i = 0; i < MAX_PRODUCTOS; i++) {

        if (activos[i] == 1) {

            printf("\nProducto %d\n", i + 1);
            printf("Nombre: %s\n", nombres[i]);
            printf("Tiempo: %.2f horas\n", tiempos[i]);
            printf("Recursos: %.2f\n", recursos[i]);
            printf("Cantidad: %d\n", cantidades[i]);
        }
    }
}

void editarProducto(char nombres[][MAX_NOMBRE], float *tiempos, float *recursos, int *cantidades) {

    char buscar[MAX_NOMBRE];

    leerTextoSoloLetras("Ingrese el nombre del producto a editar: ", buscar);

    int encontrado = -1;

    for (int i = 0; i < MAX_PRODUCTOS; i++) {

        if (strcmp(nombres[i], buscar) == 0) {

            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {

        leerTextoSoloLetras("Nuevo nombre: ", nombres[encontrado]);

        printf("Nuevo tiempo: ");
        scanf("%f", &tiempos[encontrado]);

        printf("Nuevos recursos: ");
        scanf("%f", &recursos[encontrado]);

        printf("Nueva cantidad: ");
        scanf("%d", &cantidades[encontrado]);

        getchar();

        printf("Producto actualizado correctamente.\n");
    }

    else {

        printf("Producto no encontrado.\n");
    }
}
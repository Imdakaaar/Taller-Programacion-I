#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "productos.h"
#include "produccion.h"
#include "eliminacion.h"

int leerOpcion() {

    char buffer[100];
    int opcion;

    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        return -1;
    }

    // Si no hay salto de línea, ingresó demasiado texto
    if (strchr(buffer, '\n') == NULL) {

        int c;

        // limpiar buffer
        while ((c = getchar()) != '\n' && c != EOF);

        return -1;
    }

    // eliminar salto de línea
    buffer[strcspn(buffer, "\n")] = '\0';

    // validar solo números
    for (int i = 0; buffer[i] != '\0'; i++) {

        if (buffer[i] < '0' || buffer[i] > '9') {
            return -1;
        }
    }

    opcion = atoi(buffer);

    return opcion;
}

int main() {

    char nombres[MAX_PRODUCTOS][MAX_NOMBRE];
    float tiempos[MAX_PRODUCTOS];
    float recursos[MAX_PRODUCTOS];
    int cantidades[MAX_PRODUCTOS];
    int activos[MAX_PRODUCTOS];

    int opcion;

    // inicializar activos
    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        activos[i] = 0;
    }

    do {

        printf("\n===== SISTEMA DE PRODUCCION =====\n");
        printf("1. Ingresar productos\n");
        printf("2. Mostrar productos\n");
        printf("3. Editar producto\n");
        printf("4. Eliminar producto\n");
        printf("5. Calcular produccion\n");
        printf("6. Salir\n");
        printf("Seleccione una opcion: ");

        opcion = leerOpcion();

        switch (opcion) {

            case 1:
                ingresarDatos(nombres, tiempos, recursos, cantidades, activos);
                break;

            case 2:
                mostrarProductos(nombres, tiempos, recursos, cantidades, activos);
                break;

            case 3:
                editarProducto(nombres, tiempos, recursos, cantidades);
                break;

            case 4:
                eliminarProducto(nombres, activos);
                break;

            case 5:
                calcularProduccion(nombres, tiempos, recursos, cantidades, activos);
                break;

            case 6:
                printf("Saliendo del sistema...\n");
                break;

            default:
                printf("Error: opcion invalida.\n");
        }

    } while (opcion != 6);

    return 0;
}
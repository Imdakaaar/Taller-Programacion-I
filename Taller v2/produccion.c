#include <stdio.h>
#include "produccion.h"

void calcularProduccion(char nombres[][MAX_NOMBRE], float *tiempos, float *recursos, int *cantidades, int *activos) {

    float tiempoTotal = 0;
    float recursosTotales = 0;

    printf("\n===== CALCULO DE PRODUCCION =====\n");

    for (int i = 0; i < MAX_PRODUCTOS; i++) {

        if (activos[i] == 1) {

            float tiempoProducto = tiempos[i] * cantidades[i];
            float recursoProducto = recursos[i] * cantidades[i];

            tiempoTotal += tiempoProducto;
            recursosTotales += recursoProducto;

            printf("\nProducto: %s\n", nombres[i]);
            printf("Tiempo total: %.2f horas\n", tiempoProducto);
            printf("Recursos totales: %.2f\n", recursoProducto);
        }
    }

    printf("\nTiempo total de produccion: %.2f horas\n", tiempoTotal);
    printf("Recursos totales necesarios: %.2f\n", recursosTotales);
}
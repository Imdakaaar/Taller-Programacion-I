#ifndef PRODUCTOS_H
#define PRODUCTOS_H

#define MAX_PRODUCTOS 5
#define MAX_NOMBRE 50

void ingresarDatos(char nombres[][MAX_NOMBRE], float *tiempos, float *recursos, int *cantidades, int *activos);

void mostrarProductos(char nombres[][MAX_NOMBRE], float *tiempos, float *recursos, int *cantidades, int *activos);

void editarProducto(char nombres[][MAX_NOMBRE], float *tiempos, float *recursos, int *cantidades);

#endif
#include "ejercicios.h"

MatrizOperaciones::MatrizOperaciones(int m[MAX][MAX], int f, int c) {
    filas = f;
    columnas = c;
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            matriz[i][j] = m[i][j];
        }
    }
}

int MatrizOperaciones::obtenerMaximo() const {
    int maximo = matriz[0][0];
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            if (matriz[i][j] > maximo) maximo = matriz[i][j];
        }
    }
    return maximo;
}

int MatrizOperaciones::obtenerMinimo() const {
    int minimo = matriz[0][0];
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            if (matriz[i][j] < minimo) minimo = matriz[i][j];
        }
    }
    return minimo;
}

int MatrizOperaciones::calcularTraza() const {
    int traza = 0;
    for (int i = 0; i < filas; ++i) {
        traza += matriz[i][i];
    }
    return traza;
}

void MatrizOperaciones::obtenerTranspuesta(int resultado[MAX][MAX]) const {
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j) {
            resultado[j][i] = matriz[i][j];
        }
    }
}

bool MatrizOperaciones::esSimetrica() const {
    if (filas != columnas) return false;
    for (int i = 0; i < filas; ++i) {
        for (int j = i + 1; j < columnas; ++j) {
            if (matriz[i][j] != matriz[j][i]) return false;
        }
    }
    return true;
}

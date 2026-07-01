#include <iostream>
#include "ejercicios.h"

using namespace std;

void imprimirMatriz(int m[MAX][MAX], int f, int c) {
    for (int i = 0; i < f; ++i) {
        for (int j = 0; j < c; ++j) {
            cout << m[i][j] << "\t";
        }
        cout << "\n";
    }
}

int main() {
    int filas = 3;
    int columnas = 3;

    int datos[MAX][MAX] = {
        {6, 2, 8},
        {3, 5, 1},
        {7, 4, 3}
    };

    cout << "Matriz Original:\n";
    imprimirMatriz(datos, filas, columnas);

    MatrizOperaciones operacion(datos, filas, columnas);

    cout << "Elemento Maximo: " << operacion.obtenerMaximo() << "\n";
    cout << "Elemento Minimo: " << operacion.obtenerMinimo() << "\n";
    cout << "Traza de la matriz: " << operacion.calcularTraza() << "\n";
    cout << "¿Es simetrica?: " << (operacion.esSimetrica() ? "Si" : "No") << "\n\n";

    int transpuesta[MAX][MAX] = {0};
    operacion.obtenerTranspuesta(transpuesta);

    cout << "Matriz Transpuesta:\n";
    imprimirMatriz(transpuesta, columnas, filas);

    return 0;
}

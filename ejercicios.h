#ifndef EJERCICIO_2_H
#define EJERCICIO_2_H

const int MAX = 10;

class MatrizOperaciones {
private:
    int matriz[MAX][MAX];
    int filas;
    int columnas;

public:
    MatrizOperaciones(int m[MAX][MAX], int f, int c);
    
    int obtenerMaximo() const;
    int obtenerMinimo() const;
    int calcularTraza() const;
    void obtenerTranspuesta(int resultado[MAX][MAX]) const;
    bool esSimetrica() const;
};

#endif

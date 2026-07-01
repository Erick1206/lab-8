#include <iostream>
#include <cstdlib>
#include "ejercicios.h" 

using namespace std;

int main() {
    int n;
    
    cout << "Tamano del arreglo: ";
    cin >> n;
    
    float* arr = (float*)malloc(n * sizeof(float));
    
    cout << "Ingrese los numeros:" << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    float med = calcMed(arr, n);
    float var = calcVar(arr, n, med);
    float des = calcDesv(var);
    float cur = calcCurt(arr, n, med, var);
    float max = calcMax(arr, n);
    float min = calcMin(arr, n);
    
    cout << "Media: " << med << endl;
    cout << "Varianza: " << var << endl;
    cout << "Desviacion: " << des << endl;
    cout << "Curtosis: " << cur << endl;
    cout << "Maximo: " << max << endl;
    cout << "Minimo: " << min << endl;
    
    free(arr);
    return 0;
}

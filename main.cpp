#include <iostream>
#include <cstdlib>
#include "ejercicios.h"

using namespace std;

int main() {
 
    //ejercicio 3
    cout << "EJERCICIO 3" << endl;
    char textoSiglas[] = "El primer hombre en pisar la luna fue Neil Amstrong";
    char siglasObtenidas[100];
    obtenerSiglas(textoSiglas, siglasObtenidas);
    cout << "Texto original: " << textoSiglas << endl;
    cout << "Siglas: " << siglasObtenidas << endl;
    cout << endl;
    cout << endl;

  
    char textoNumero[] = "-2026";
    int numeroConvertido = stringAIntManual(textoNumero);
    cout << "Cadena original: \"" << textoNumero << "\"" << endl;
    cout << "Numero entero obtenido: " << numeroConvertido << " (Operacion matematica + 4: " << numeroConvertido + 4 << ")" << endl;
    cout << endl;
    cout << endl;

   
    char textoRepetido[] = "estructura de datos y algoritmos";
    char masRepetido = caracterMasRepetido(textoRepetido);
    cout << "Texto evaluado: \"" << textoRepetido << "\"" << endl;
    cout << "Caracter mas repetido: '" << masRepetido << "'" << endl;

    return 0;
}

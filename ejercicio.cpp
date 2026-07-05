#include "ejercicios.h" 

// ejercicio 3
void obtenerSiglas(char cadena[], char resultado[]) {
    int i = 0;
    int j = 0;
    
    
    if (cadena[0] != '\0') {
        char c = cadena[0];
        
        if (c >= 'a' && c <= 'z') c = c - 32;
        
        resultado[j++] = c;
        resultado[j++] = '.';
    }
    
    
    while (cadena[i] != '\0') {
        if (cadena[i] == ' ' && cadena[i + 1] != ' ' && cadena[i + 1] != '\0') {
            char c = cadena[i + 1];
            if (c >= 'a' && c <= 'z') c = c - 32;
            
            resultado[j++] = c;
            resultado[j++] = '.';
        }
        i++;
    }
    
    
    if (j > 0) {
        resultado[j - 1] = '\0'; 
    } else {
        resultado[j] = '\0';
    }
}


int stringAIntManual(char cadena[]) {
    int resultado = 0;
    int signo = 1;
    int i = 0;
    
   
    if (cadena[0] == '-') {
        signo = -1;
        i = 1;
    } else if (cadena[0] == '+') {
        i = 1;
    }
    
    
    while (cadena[i] != '\0') {
        if (cadena[i] >= '0' && cadena[i] <= '9') {
            resultado = (resultado * 10) + (cadena[i] - '0');
        } else {
            
            break; 
        }
        i++;
    }
    
    return resultado * signo;
}


char caracterMasRepetido(char cadena[]) {
    int frecuencias[256] = {0}; 
    int i = 0;
    while (cadena[i] != '\0') {
        if (cadena[i] != ' ') {
            int indice = (unsigned char)cadena[i];
            frecuencias[indice]++;
        }
        i++;
    }
    
    
    int maxRepeticiones = 0;
    char caracterMax = ' ';
    
    for (int j = 0; j < 256; j++) {
        if (frecuencias[j] > maxRepeticiones) {
            maxRepeticiones = frecuencias[j];
            caracterMax = (char)j;
        }
    }
    
    return caracterMax;
}

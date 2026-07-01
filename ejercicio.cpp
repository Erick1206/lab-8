#include "ejercicios.h" 

float calcMed(float* arr, int n) {
    float s = 0;
    for(int i = 0; i < n; i++) {
        s += arr[i];
    }
    return s / n;
}

float calcVar(float* arr, int n, float m) {
    float s = 0;
    for(int i = 0; i < n; i++) {
        float d = arr[i] - m;
        s += d * d; 
    }
    return s / n;
}

float calcDesv(float v) {
    if (v <= 0) return 0;
    float r = v / 2.0;
    for(int i = 0; i < 20; i++) {
        r = (r + v / r) / 2.0; 
    }
    return r;
}

float calcCurt(float* arr, int n, float m, float v) {
    float s = 0;
    for(int i = 0; i < n; i++) {
        float d = arr[i] - m;
        s += d * d * d * d; 
    }
    return (s / n) / (v * v);
}

float calcMax(float* arr, int n) {
    float max = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > max) max = arr[i];
    }
    return max;
}

float calcMin(float* arr, int n) {
    float min = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] < min) min = arr[i];
    }
    return min;
}

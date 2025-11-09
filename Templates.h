#ifndef TEMPLATES_H
#define TEMPLATES_H

#include <iostream>
using namespace std;

// Función template para imprimir un arreglo
template <typename T>
void PrintArray(T arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

#endif

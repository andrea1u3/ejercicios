#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

#include <iostream>
using namespace std;

#define COUNT_DYNAMIC_ARRAY_COPIES 1

template <typename T>
class DynamicArray {
private:
    T* data;
    int count;
    int capacity;
    int copyCounter;

public:
    DynamicArray();
    ~DynamicArray();
    void Append(T value);
    void Resize(int newCapacity);

    // Nuevas funciones
    T& operator[](int index);
    void push_back(T value);
    void pop_back();
    void shrink_to_fit();

    int GetCount() { return count; }
    int GetCapacity() { return capacity; }
};

#include "DynamicArray.cpp"
#endif

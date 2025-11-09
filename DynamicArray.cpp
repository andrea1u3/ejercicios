#include "DynamicArray.h"

template <typename T>
DynamicArray<T>::DynamicArray() {
    count = 0;
    capacity = 2;
    data = new T[capacity];
    copyCounter = 0;
}

template <typename T>
DynamicArray<T>::~DynamicArray() {
    delete[] data;
}

template <typename T>
void DynamicArray<T>::Append(T value) {
    if (count >= capacity) {
        Resize(capacity * 2);
    }
    data[count] = value;
    count++;
}

template <typename T>
void DynamicArray<T>::Resize(int newCapacity) {
    T* newData = new T[newCapacity];
    for (int i = 0; i < count; i++) {
        newData[i] = data[i];
#if COUNT_DYNAMIC_ARRAY_COPIES
        copyCounter++;
#endif
    }
    delete[] data;
    data = newData;
    capacity = newCapacity;
}

// operador []
template <typename T>
T& DynamicArray<T>::operator[](int index) {
    return data[index];
}

// push_back
template <typename T>
void DynamicArray<T>::push_back(T value) {
    Append(value);
}

// pop_back
template <typename T>
void DynamicArray<T>::pop_back() {
    if (count > 0) {
        count--;
    }
}

// shrink_to_fit
template <typename T>
void DynamicArray<T>::shrink_to_fit() {
    // vacío como pidió el maestro
}


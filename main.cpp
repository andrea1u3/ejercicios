#include <iostream>
#include "Templates.h"
#include "DynamicArray.h"
#include "LinkedList.h"
using namespace std;

int main() {
    cout << "--- TEMPLATE ---" << endl;
    int numeros[] = {1, 2, 3};
    PrintArray(numeros, 3);

    cout << "\n--- DYNAMIC ARRAY ---" << endl;
    DynamicArray<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    cout << "Elemento [0]: " << arr[0] << endl;
    arr.pop_back();
    arr.shrink_to_fit();

    cout << "\n--- LINKED LIST ---" << endl;
    LinkedList<int> lista;
    lista.push_front(5);
    lista.push_front(10);
    lista.Print();
    lista.pop_front();
    lista.Print();

    return 0;
}


#include "LinkedList.h"

template <typename T>
LinkedList<T>::LinkedList() {
    head = nullptr;
}

template <typename T>
void LinkedList<T>::push_front(T value) {
    Node<T>* nuevo = new Node<T>(value);
    nuevo->next = head;
    head = nuevo;
}

template <typename T>
void LinkedList<T>::pop_front() {
    if (head == nullptr) return;
    Node<T>* temp = head;
    head = head->next;
    delete temp;
}

// Print en chino
template <typename T>
void LinkedList<T>::Print() {
    cout << "链表的元素是: ";
    Node<T>* actual = head;
    while (actual != nullptr) {
        cout << actual->data << " ";
        actual = actual->next;
    }
    cout << endl;
}

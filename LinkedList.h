#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

// Nodo
template <typename T>
struct Node {
    T data;
    Node* next;
    Node(T value) {
        data = value;
        next = nullptr;
    }
};

// Lista enlazada
template <typename T>
class LinkedList {
private:
    Node<T>* head;
public:
    LinkedList();
    void push_front(T value);
    void pop_front();
    void Print();
};

#include "LinkedList.cpp"
#endif


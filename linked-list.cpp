#include <iostream>

// Definisi struktur Node
struct Node {
    int data;
    Node* next;
};

// Fungsi untuk menambahkan node di awal linked list
void insertAtBeginning(Node*& head, int newData){
    Node* newNode = new Node;
    newNode->data = newData;
    newNode->next = head;
    head = newNode;
}

// Fungsi untuk menambahkan node di akhir linked list
void insertAtEnd(Node*% head, int newData){
    Node* newNode = new Node;
    newNode->data = newData;
    newNode->next = nullptr;

    if (head==nullptr){
        head = newNode;
        return;
    }

    Node* last = head;
    while (last->next != nullptr) {
        last = last->next;
    }

    last->next = newNode;

}


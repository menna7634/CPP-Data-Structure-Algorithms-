#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* front = NULL;
Node* rear = NULL;

void insertFront(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = front;

    if (front == NULL) { // If queue is empty
        front = rear = newNode;
    } else {
        front->prev = newNode;
        front = newNode;
    }
    cout << data << " inserted at the front.\n";
}

// Removing an element from the back 
int deleteRear() {
    if (rear == NULL) { 
        cout << "Queue is empty\n";
        return -1;
    }

    Node* temp = rear;
    int data = temp->data;

    rear = rear->prev; // Move right pointer back

    if (rear == NULL) { // If list became empty
        front = NULL;
    } else {
        rear->next = NULL;
    }

    delete temp;
    return data;
}

void display() {
    if (front == NULL) {
        cout << "Queue is empty.\n";
        return;
    }
    Node* temp = front;
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    insertFront(10);
    insertFront(20);
    insertFront(30);

    display();

    cout << "Deleted from rear: " << deleteRear() << endl;
    cout << "Deleted from rear: " << deleteRear() << endl;

    display();

    return 0;
}
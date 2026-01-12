#include <iostream>
using namespace std;

struct node {
    int item;
    node* next; 
};

node* front = NULL;
node* rear = NULL;

void push(int element) {
    int element;
    if (rear == NULL) {
        front = new node;
        front->item = element;
        front->next = NULL;
        rear = front;
    } else {
        node* newptr = new node;
        newptr->item = element;
        newptr->next = NULL;
        rear->next = newptr; // link current last element to the new one
        rear = newptr;       // move rear to the new last item
    }
}

void pop() {
    if (front == NULL) {
        cout << "Queue is Empty\n";
    } else {
        node* temp = front;
        cout << "\nThe popped element is " << front->item << endl;

        if (front == rear) { // only one element in queue
            front = NULL;
            rear = NULL;
        } else {
            front = front->next;
        }
        delete temp; 
    }
}

void display() {
    if (front == NULL) {
        cout << "\nThe queue is empty\n";
    } else {
        node* temp = front;
        cout << "\nThe Elements in Queue are: ";
        while (temp != NULL) { 
            cout << temp->item << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}

int main() {
    push(5);
    push(7);
    push(8);
    display();
    pop();
    push(9);
    display();
    return 0;
}
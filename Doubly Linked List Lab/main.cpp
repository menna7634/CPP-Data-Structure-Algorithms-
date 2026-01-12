#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// function to create node 
Node* CreateNode(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode; 
}

//Helper functions

void insertFront(Node*& head, int data) {
    Node* newNode = CreateNode(data);
    newNode->next = head;
    if (head != NULL) 
        head->prev = newNode;
    head = newNode;
}

void insertEnd(Node*& head, int data) {
    if (head == NULL) {
        insertFront(head, data);
        return;
    }

    Node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }

    Node* newNode = CreateNode(data);
    newNode->prev = temp; 
    temp->next = newNode;
}

// 1. Insert node after given node data
void InsertAfter(Node* head, int data, int afterData) {
    Node* temp = head;
    while (temp != NULL && temp->data != afterData) {
        temp = temp->next;
    }

    if (temp != NULL) {
        Node* newNode = CreateNode(data);
        newNode->next = temp->next;
        newNode->prev = temp;
        if (temp->next != NULL) {
            temp->next->prev = newNode;
        }
        temp->next = newNode;
    } else {
        cout << "Node with data " << afterData << " not found.\n";
    }
}

// 2. Insert node before given node data
void InsertBefore(Node*& head, int data, int beforeData) {
    if (head == NULL) return;

    if (head->data == beforeData) {
        insertFront(head, data);
        return;
    }

    Node* temp = head;
    while (temp != NULL && temp->data != beforeData) {
        temp = temp->next;
    }

    if (temp != NULL) {
        Node* newNode = CreateNode(data);
        newNode->next = temp;
        newNode->prev = temp->prev;
        temp->prev->next = newNode;
        temp->prev = newNode;
    } else {
        cout << "Node with data " << beforeData << " not found.\n";
    }
}

// 3. Get number of nodes 
int GetCount(Node* head) {
    int count = 0;
    if (head == NULL) {
        return 0;
    }
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

// 4. Function to get data at a specific index 
int GetDataByIndex(Node* head, int index) {
    Node* temp = head;
    int count = 1;
    while (temp != NULL) {
        if (count == index) {
        return temp->data;
        }
        count++;
        temp = temp->next;
    }
    cout << "Index out of bounds." << endl;
    return -1; 
}

// 5. Remove All Nodes 
void RemoveALL(Node*& head) {
    Node* temp = head;
    while (head != NULL) {
        temp = head;
        head = head->next;
        delete temp;
    }
    cout << "All nodes removed. List is empty.\n";
}

void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = NULL;

    insertFront(head, 10);
    insertEnd(head, 20);
    insertEnd(head, 30);
    
    cout << "List: ";
    display(head);

    InsertAfter(head, 25, 20); 
    InsertBefore(head, 5, 10); 
    
    cout << "After Insertions: ";
    display(head);

    cout << "Total Nodes: " << GetCount(head) << endl;
    cout << "Data at index 3: " << GetDataByIndex(head, 3) << endl;

    RemoveALL(head);
    
    return 0;
}
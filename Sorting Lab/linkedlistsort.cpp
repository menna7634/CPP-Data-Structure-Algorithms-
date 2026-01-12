#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void bubbleSort(Node* head) {
    if (!head) {
    return;
    }
    bool swapped;
    Node* ptr1;
    Node* lptr = NULL;

    do {
        swapped = false;
        ptr1 = head;
        while (ptr1->next != lptr) {
            if (ptr1->data > ptr1->next->data) {
                swap(ptr1->data, ptr1->next->data);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}

void selectionSort(Node* head) {
    Node* temp = head;
    while (temp) {
        Node* minNode = temp;
        Node* r = temp->next;
        
        while (r) {
            if (r->data < minNode->data) minNode = r;
            r = r->next;
        }
        swap(temp->data, minNode->data);
        temp = temp->next;
    }
}

void insertionSort(Node*& head) {
    Node* sorted = NULL;
    Node* current = head;
    while (current != NULL) {
        Node* next = current->next;
        if (sorted == NULL || sorted->data >= current->data) {
            current->next = sorted;
            sorted = current;
        } else {
            Node* temp = sorted;
            while (temp->next != NULL && temp->next->data < current->data) {
                temp = temp->next;
            }
            current->next = temp->next;
            temp->next = current;
        }
        current = next;
    }
    head = sorted;
}

Node* linearSearch(Node* head, int target) {
    Node* temp = head;
    while (temp != NULL) {
        if (temp->data == target){
         return temp;
        }
        temp = temp->next;
    }
    return NULL;
}

Node* getMiddle(Node* start, Node* last) {
    if (start == NULL){
     return NULL;
    }
    Node* slow = start;
    Node* fast = start->next;
    while (fast != last) {
        fast = fast->next;
        if (fast != last) {
            slow = slow->next;
            fast = fast->next;
        }
    }
    return slow;
}

Node* binarySearch(Node* head, int value) {
    Node* start = head;
    Node* last = NULL;
    do {
        Node* mid = getMiddle(start, last);
        if (mid == NULL){
         return NULL;
        }
        if (mid->data == value){
         return mid;
        } else if (mid->data < value) {
        start = mid->next;
         } else{
          last = mid;
         }
    } while (last == NULL || last != start);
    return NULL;
}
void insertEnd(Node*& head, int data) {
    Node* newNode = new Node{data, NULL};
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
}

void display(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* list = NULL;
    insertEnd(list, 40);
    insertEnd(list, 10);
    insertEnd(list, 30);
    insertEnd(list, 20);
    
    cout << "Original List: ";
    display(list);

    int target = 30;
    cout << "\nSearching for " << target << "..." << endl;
    if (linearSearch(list, target)) {
        cout<<"Found!\n";
    } else {
        cout<<"Result: Not Found!\n";
    }

    insertionSort(list);
    cout << "Sorted List:   ";
    display(list);

    return 0;
}

/*
Linear Search,Best Fit,It’s the natural way to move. You start at the head and follow the "next" pointers until you find your item.
Insertion Sort,Great Fit, You don't have to shift elements like in an array, just snip and regrow two pointers.
Bubble Sort,Bad,It's slow and requires way too many passes. It works, but it's inefficient for anything larger than a tiny list.
Selection Sort,Bad,Like Bubble Sort, it involves constant scanning. It doesn't take advantage of the linked list's structure.
Binary Search,Pointless, Binary search needs to ""jump"" to the middle. Since you can't jump in a linked list, you have to walk to the middle manually. This makes it slower than just doing a simple linear search.
*/
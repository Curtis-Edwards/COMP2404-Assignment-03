#include "LabWorkList.h"

using namespace std;

//constructor
LabWorkList::LabWorkList() {
    head = nullptr;
    tail = nullptr;
}

//destructor
LabWorkList::~LabWorkList() {
    Node* curr = head;

    while (curr != nullptr) {
        Node* temp = curr;
        curr = curr->next;
        delete temp;   // only delete Node, NOT LabWork*
    }

    head = nullptr;
    tail = nullptr;
}

//other
void LabWorkList::add(LabWork* labWork) {
    Node* newNode = new Node(labWork);

    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}

LabWork* LabWorkList::getNext() {
    if (head == nullptr) {
        return nullptr;
    }

    Node* temp = head;
    LabWork* labWork = temp->data;

    head = head->next;

    if (head == nullptr) {
        tail = nullptr;   // list became empty
    }

    delete temp;

    return labWork;
}

bool LabWorkList::isEmpty() const {
    return head == nullptr;
}

int LabWorkList::size() const {
    int count = 0;
    Node* curr = head;

    while (curr != nullptr) {
        count++;
        curr = curr->next;
    }

    return count;
}

void LabWorkList::print() const {
    Node* curr = head;

    while (curr != nullptr) {
        curr->data->print();
        cout << endl;
        curr = curr->next;
    }
}
#ifndef LABWORKLIST_H
#define LABWORKLIST_H

#include "LabWork.h"

class LabWorkList {
    
    public:
        //constructor
        LabWorkList();

        //destructor
        ~LabWorkList();
        
        //getter
        LabWork* getNext();

        //other
        void add(LabWork* labWork);
        bool isEmpty() const;
        int size() const;

        void print() const;
        
    private:

        class Node {
            
            public:
                LabWork* data;
                Node* next;
            
                Node(LabWork* labWork): data(labWork), next(nullptr) {}
        };
        Node* head;
        Node* tail;
    };

#endif
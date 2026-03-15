#include "LabTech.h"
#include <iostream>

using namespace std;


//static member definitions
const char LabTech::code = 'T';
int LabTech::nextId = 1;

//constructor
LabTech::LabTech(string name): Entity(code, nextId++, name) {}

void LabTech::resetId() {
    nextId = 1;
}

void LabTech::addLabWork(LabWork* labWork) {
    labWorks.add(labWork);
}

void LabTech::print() const {
    Entity::print();
    cout << "Processed LabWorks: " << labWorks.size() << endl;
}

void LabTech::printLabWork() const {
    print();
    labWorks.print();
}
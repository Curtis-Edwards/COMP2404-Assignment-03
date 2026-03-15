#include "Patient.h"
#include <iostream>

using namespace std;


//static member definitions
const char Patient::code = 'P';
int Patient::nextId = 1;

//constructor
Patient::Patient(string name, string medicalConditions): Entity(code, nextId++, name) {
    this->medicalConditions = medicalConditions;
}

//other
void Patient::resetId() {
    nextId = 1;
}

void Patient::addLabWork(LabWork* labWork) {
    pendingLabWorks.add(labWork);
}

LabWork* Patient::processLabWork() {
    LabWork* labWork = pendingLabWorks.getNext();

    if (labWork != nullptr) {
        processedLabWorks.add(labWork);
    }

    return labWork;
}

bool Patient::hasPendingLabWork() const {
    return !pendingLabWorks.isEmpty();
}

void Patient::print() const {
    Entity::print();

    cout << "Medical Conditions: " << medicalConditions << endl;
    cout << "Pending LabWork: " << pendingLabWorks.size() << endl;
    cout << "Medical History: " << processedLabWorks.size() << endl;
}

void Patient::printMedicalHistory() const {
    print();
    processedLabWorks.print();
}

void Patient::printPendingLabWork() const {
    print();
    pendingLabWorks.print();
}
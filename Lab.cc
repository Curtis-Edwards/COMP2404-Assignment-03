#include "Lab.h"
#include <iostream>

using namespace std;

//constructor
Lab::Lab() {}


//destructor
Lab::~Lab() {
    for (Patient* p : patients) {
        delete p;
    }

    for (LabTech* t : labTechs) {
        delete t;
    }
}

//other
void Lab::addLabTech(string name) {
    labTechs.push_back(new LabTech(name));
}

void Lab::addPatient(string name, string medicalConditions) {
    patients.push_back(new Patient(name, medicalConditions));
}

Patient* Lab::getPatient(string id) {
    for (Patient* p : patients) {
        if (p->getId() == id) {
            return p;
        }
    }

    return nullptr;
}

LabTech* Lab::getLabTech(string id) {
    for (LabTech* t : labTechs) {
        if (t->getId() == id) {
            return t;
        }
    }

    return nullptr;
}

void Lab::addLabWork(string patientId, LabWorkCode code, double cost) {
    Patient* patient = getPatient(patientId);

    if (patient == nullptr) {
        cout << "Error: Patient not found." << endl;
        return;
    }

    LabWork* labWork = new LabWork(code, cost);

    patient->addLabWork(labWork);
}

void Lab::processLabWork(string labTechId, string patientId) {
    LabTech* tech = getLabTech(labTechId);
    Patient* patient = getPatient(patientId);

    if (tech == nullptr) {
        cout << "Error: LabTech not found." << endl;
        return;
    }

    if (patient == nullptr) {
        cout << "Error: Patient not found." << endl;
        return;
    }

    if (!patient->hasPendingLabWork()) {
        cout << "Error: No pending lab work." << endl;
        return;
    }

    LabWork* labWork = patient->processLabWork();

    if (labWork != nullptr) {
        labWork->completeLabWork(labTechId);
        tech->addLabWork(labWork);
    }
}

void Lab::printLabTechs() const
{
    for (LabTech* t : labTechs) {
        t->print();
        cout << endl;
    }
}

void Lab::printPatients() const
{
    for (Patient* p : patients) {
        p->print();
        cout << endl;
    }
}

void Lab::printLabTechLabWork(string id)
{
    LabTech* tech = getLabTech(id);

    if (tech == nullptr) {
        cout << "Error: LabTech not found." << endl;
        return;
    }

    tech->printLabWork();
}

void Lab::printPatientPendingLabWork(string id)
{
    Patient* patient = getPatient(id);

    if (patient == nullptr) {
        cout << "Error: Patient not found." << endl;
        return;
    }

    patient->printPendingLabWork();
}

void Lab::printPatientMedicalHistory(string id)
{
    Patient* patient = getPatient(id);

    if (patient == nullptr) {
        cout << "Error: Patient not found." << endl;
        return;
    }

    patient->printMedicalHistory();
}

void Lab::resetIds()
{
    Patient::resetId();
    LabTech::resetId();
}
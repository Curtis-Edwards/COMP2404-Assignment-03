#ifndef LAB_H
#define LAB_H

#include <vector>
#include "Patient.h"
#include "LabTech.h"
#include "LabWork.h"

using namespace std;

class Lab {

    public:
        //constructor
        Lab();

        //destructor
        ~Lab();

        //getters
        Patient* getPatient(string id);
        LabTech* getLabTech(string id);

        //other
        void addLabTech(string name);
        void addPatient(string name, string medicalConditions);
        void addLabWork(string patientId, LabWorkCode code, double cost);
        void processLabWork(string labTechId, string patientId);

        void printLabTechs() const;
        void printPatients() const;

        void printLabTechLabWork(string id);
        void printPatientPendingLabWork(string id);
        void printPatientMedicalHistory(string id);

        void resetIds();

    private:
        vector<Patient*> patients;
        vector<LabTech*> labTechs;

};

#endif
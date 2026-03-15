#ifndef PATIENT_H
#define PATIENT_H

#include "Entity.h"
#include "LabWorkList.h"

class Patient : public Entity {

    public:
        //constructor
        Patient(string name, string medicalConditions);

        //other
        static void resetId();
        void addLabWork(LabWork* labWork);
        LabWork* processLabWork();
        bool hasPendingLabWork() const;

        void print() const override;
        void printMedicalHistory() const;
        void printPendingLabWork() const;

    private:
        static const char code;
        static int nextId;

        string medicalConditions;

        LabWorkList pendingLabWorks;
        LabWorkList processedLabWorks;
};

#endif
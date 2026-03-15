
#include "LabWork.h"

const string LabWork::LABTESTS[NUM_LABTESTS] = {
    "Blood Test",
    "Urine Test",
    "X-Ray",
    "MRI",
    "CT Scan",
    "Ultrasound",
    "Biopsy",
    "Genetic Test",
    "Allergy Test",
    "COVID-19 Test"
};

const string LabWork::NOTCOMPLETE = "not complete";

//constructor
LabWork::LabWork(LabWorkCode code, double cost) {
    this->labWorkCode = code;
    this->cost = cost;
    this->labTechId = NOTCOMPLETE;
}

//other
bool LabWork::isComplete() const {
    return labTechId != NOTCOMPLETE;
}

void LabWork::completeLabWork(const string& labTechId) {
    this->labTechId = labTechId;
}

void LabWork::print() const {
    cout << "LabWork: " << LABTESTS[labWorkCode] << endl;
    cout << "Cost: $" << cost << endl;
    cout << "Completed By: " << fixed << setprecision(2) << labTechId << endl;
}

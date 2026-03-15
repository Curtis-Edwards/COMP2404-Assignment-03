
#ifndef LABTEST_H
#define LABTEST_H

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

enum LabWorkCode {BLOOD_TEST, URINE_TEST, XRAY, MRI, CT_SCAN, ULTRASOUND, BIOPSY, GENETIC_TEST, ALLERGY_TEST, COVID19_TEST, NUM_LABTESTS};


class LabWork {
	public:
        static const string LABTESTS[NUM_LABTESTS]; //NUM_LABTESTS is part of the enum LabWorkCode
		
        //constructor
        LabWork(LabWorkCode, double);

        //other
        bool isComplete() const;
        void completeLabWork(const string&);

        void print() const;

	private:
        static const string NOTCOMPLETE;
		
        LabWorkCode labWorkCode;
        double cost;
        string labTechId;

		
};
#endif
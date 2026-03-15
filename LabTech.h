#ifndef LABTECH_H
#define LABTECH_H

#include "Entity.h"
#include "LabWorkList.h"

class LabTech : public Entity {
    
    public:
        //constructor
        LabTech(string name);
        
        // other
        static void resetId();
        void addLabWork(LabWork*);
        
        void print() const override;
        void printLabWork() const;

    private:
        static const char code;
        static int nextId;
    
        LabWorkList labWorks;
};

#endif
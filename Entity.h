
#ifndef ENTITY_H
#define ENTITY_H

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;


class Entity {
    
    public:
        //constructor
        Entity(char code, int num, string name);
        
        //destructor
        virtual ~Entity() {}

        //getters
        string getId() const;
        string getName() const;
        
        //other
        virtual void print() const;

    protected:
        string name;
        string id;
    };
#endif
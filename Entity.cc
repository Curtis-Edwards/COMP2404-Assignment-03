#include "Entity.h"


//constructor
Entity::Entity(char code, int num, string name) {
    this->name = name;
    id = string(1, code) + to_string(num);
}

//getters
string Entity::getId() const {
    return id;
}
string Entity::getName() const {
    return name;
}

//other
void Entity::print() const {
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
}
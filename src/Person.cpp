#include "Person.h"
#include <iostream>

using std::cout;
using std::endl;

Person::Person(const std::string& name, int age, const std::string& gender)
    : name(name), age(age), gender(gender) {}

void Person::displayInfo() const {
    cout << "Name: " << name
         << ", Age: " << age
         << ", Gender: " << gender << endl;
}

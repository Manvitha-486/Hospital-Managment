#include "Doctor.h"
#include <iostream>

using std::cout;
using std::endl;

Doctor::Doctor(int id, const std::string& name, int age, const std::string& gender, const std::string& specialization)
    : Person(name, age, gender), doctorID(id), specialization(specialization) {}

void Doctor::displayInfo() const {
    cout << "[Doctor] ID: " << doctorID
         << ", Specialization: " << specialization << endl;
    Person::displayInfo();
}

#include "Patient.h"
#include <iostream>

using std::cout;
using std::endl;

Patient::Patient(int id, const std::string& name, int age, const std::string& gender, const std::string& illness)
    : Person(name, age, gender), patientID(id), illness(illness) {}

void Patient::displayInfo() const {
    cout << "[Patient] ID: " << patientID
         << ", Illness: " << illness << endl;
    Person::displayInfo(); // reuse base class info
}

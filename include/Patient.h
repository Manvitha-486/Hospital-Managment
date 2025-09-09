#ifndef PATIENT_H
#define PATIENT_H

#include "Person.h"

class Patient : public Person {
private:
    int patientID;
    std::string illness;

public:
    Patient(int id, const std::string& name, int age, const std::string& gender, const std::string& illness);

    void displayInfo() const override; // polymorphism
};

#endif

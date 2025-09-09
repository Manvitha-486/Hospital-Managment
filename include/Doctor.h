#ifndef DOCTOR_H
#define DOCTOR_H

#include "Person.h"

class Doctor : public Person {
private:
    int doctorID;
    std::string specialization;

public:
    Doctor(int id, const std::string& name, int age, const std::string& gender, const std::string& specialization);

    void displayInfo() const override;
};

#endif

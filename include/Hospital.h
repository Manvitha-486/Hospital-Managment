#ifndef HOSPITAL_H
#define HOSPITAL_H

#include <vector>
#include "Patient.h"
#include "Doctor.h"

class Hospital {
private:
    std::vector<Patient> patients;
    std::vector<Doctor> doctors;

public:
    void addPatient(const Patient& patient);
    void addDoctor(const Doctor& doctor);

    void showAllPatients() const;
    void showAllDoctors() const;
};

#endif

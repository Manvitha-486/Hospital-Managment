#include "Hospital.h"
#include <iostream>

using std::cout;
using std::endl;

void Hospital::addPatient(const Patient& patient) {
    patients.push_back(patient);
}

void Hospital::addDoctor(const Doctor& doctor) {
    doctors.push_back(doctor);
}

void Hospital::showAllPatients() const {
    cout << "\n--- Patients List ---" << endl;
    for (const auto& p : patients) {
        p.displayInfo();
    }
}

void Hospital::showAllDoctors() const {
    cout << "\n--- Doctors List ---" << endl;
    for (const auto& d : doctors) {
        d.displayInfo();
    }
}

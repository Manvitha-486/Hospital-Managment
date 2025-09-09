#include <iostream>
#include "Hospital.h"

using std::cin;
using std::cout;
using std::endl;
using std::string;

int main() {
    Hospital hospital;
    int choice;

    do {
        cout << "\n--- Hospital Management Menu ---\n";
        cout << "1. Add Patient\n";
        cout << "2. Add Doctor\n";
        cout << "3. Show All Patients\n";
        cout << "4. Show All Doctors\n";
        cout << "5. Quit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, age;
            string name, gender, illness;
            cout << "Enter Patient ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter Gender: ";
            cin >> gender;
            cout << "Enter Illness: ";
            cin >> illness;

            Patient p(id, name, age, gender, illness);
            hospital.addPatient(p);

        } else if (choice == 2) {
            int id, age;
            string name, gender, specialization;
            cout << "Enter Doctor ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter Gender: ";
            cin >> gender;
            cout << "Enter Specialization: ";
            cin >> specialization;

            Doctor d(id, name, age, gender, specialization);
            hospital.addDoctor(d);

        } else if (choice == 3) {
            hospital.showAllPatients();
        } else if (choice == 4) {
            hospital.showAllDoctors();
        } else if (choice == 5) {
            cout << "Exiting program. Goodbye!\n";
        } else {
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
#ifndef PERSON_H        
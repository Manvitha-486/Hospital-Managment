#ifndef PERSON_H
#define PERSON_H

#include <string>

class Person {
protected:
    std::string name;
    int age;
    std::string gender;

public:
    Person(const std::string& name, int age, const std::string& gender);
    virtual ~Person() = default;

    virtual void displayInfo() const; // virtual → can override
};

#endif

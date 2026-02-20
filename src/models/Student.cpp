#include "../../include/models/Student.h"

Student::Student(std::string name, int age, std::string department, std::string email)
    : name(name), age(age), department(department), email(email) {}

std::string Student::getName() const { return name; }
int Student::getAge() const { return age; }
std::string Student::getDepartment() const { return department; }
std::string Student::getEmail() const { return email; }

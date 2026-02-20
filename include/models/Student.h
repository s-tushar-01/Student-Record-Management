#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
private:
    int id;
    std::string name;
    int age;
    std::string department;
    std::string email;

public:
    Student(std::string name, int age, std::string department, std::string email);

    std::string getName() const;
    int getAge() const;
    std::string getDepartment() const;
    std::string getEmail() const;
};

#endif

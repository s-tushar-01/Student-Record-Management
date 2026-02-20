#ifndef STUDENT_SERVICE_H
#define STUDENT_SERVICE_H

#include "../database/DatabaseHandler.h"

class StudentService {
private:
    DatabaseHandler& db;

public:
    StudentService(DatabaseHandler& dbHandler);

    void addStudent(const std::string& name, int age,
                    const std::string& dept, const std::string& email,
                    const std::string& performedBy);

    void deleteStudent(int id, const std::string& performedBy);
};

#endif

#include "../../include/services/StudentService.h"
#include "../../include/utils/Validator.h"
#include "../../include/utils/Logger.h"
#include <iostream>

StudentService::StudentService(DatabaseHandler& dbHandler) : db(dbHandler) {}

void StudentService::addStudent(const std::string& name, int age,
                                const std::string& dept, const std::string& email,
                                const std::string& performedBy) {

    if (!Validator::validateNonEmpty(name) ||
        !Validator::validateAge(age) ||
        !Validator::validateEmail(email)) {
        std::cout << "Validation failed!" << std::endl;
        return;
    }

    const char* params[4] = { name.c_str(),
                              std::to_string(age).c_str(),
                              dept.c_str(),
                              email.c_str() };

    db.executePrepared("insert_student",
        "INSERT INTO students(name, age, department, email) VALUES($1,$2,$3,$4);",
        4, params);

    Logger::log("Added student: " + email, performedBy);
}

void StudentService::deleteStudent(int id, const std::string& performedBy) {
    const char* params[1] = { std::to_string(id).c_str() };

    db.executePrepared("delete_student",
        "DELETE FROM students WHERE id=$1;",
        1, params);

    Logger::log("Deleted student ID: " + std::to_string(id), performedBy);
}

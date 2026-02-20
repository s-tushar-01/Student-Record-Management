#include <iostream>
#include "include/database/DatabaseHandler.h"
#include "include/services/StudentService.h"

int main() {
    DatabaseHandler db;
    if (!db.connect()) return 1;

    StudentService service(db);

    int choice;
    while (true) {
        std::cout << "\n1. Add Student\n2. View Students\n3. Delete Student\n4. Exit\nChoice: ";
        std::cin >> choice;

        if (choice == 1) {
            std::string name, dept, email;
            int age;

            std::cout << "Name: "; std::cin >> name;
            std::cout << "Age: "; std::cin >> age;
            std::cout << "Department: "; std::cin >> dept;
            std::cout << "Email: "; std::cin >> email;

            service.addStudent(name, age, dept, email, "Admin");
        }
        else if (choice == 2) {
            db.viewStudents();
        }
        else if (choice == 3) {
            int id;
            std::cout << "Enter ID: ";
            std::cin >> id;
            service.deleteStudent(id, "Admin");
        }
        else break;
    }

    return 0;
}

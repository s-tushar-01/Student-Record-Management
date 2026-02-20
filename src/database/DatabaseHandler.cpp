#include "../../include/database/DatabaseHandler.h"
#include <iostream>

DatabaseHandler::DatabaseHandler() : conn(nullptr) {}

DatabaseHandler::~DatabaseHandler() {
    if (conn) PQfinish(conn);
}

bool DatabaseHandler::connect() {
    conn = PQconnectdb("dbname=student_db user=postgres password=Tusharrr host=localhost port=5432");

    if (PQstatus(conn) != CONNECTION_OK) {
        std::cerr << "Connection failed: " << PQerrorMessage(conn) << std::endl;
        return false;
    }
    return true;
}

bool DatabaseHandler::executePrepared(const std::string& stmtName,
                                      const std::string& query,
                                      int nParams,
                                      const char* const* paramValues) {
    PGresult* res = PQprepare(conn, stmtName.c_str(), query.c_str(), nParams, nullptr);
    if (PQresultStatus(res) != PGRES_COMMAND_OK) {
        PQclear(res);
        return false;
    }
    PQclear(res);

    res = PQexecPrepared(conn, stmtName.c_str(), nParams, paramValues, nullptr, nullptr, 0);
    if (PQresultStatus(res) != PGRES_COMMAND_OK) {
        PQclear(res);
        return false;
    }
    PQclear(res);
    return true;
}

void DatabaseHandler::viewStudents() {
    PGresult* res = PQexec(conn,
    "SELECT s.id, s.name, s.age, d.dept_name, s.email "
    "FROM students s "
    "LEFT JOIN departments d ON s.dept_id = d.id;");

    if (PQresultStatus(res) != PGRES_TUPLES_OK) {
        std::cerr << "SELECT failed." << std::endl;
        PQclear(res);
        return;
    }

    int rows = PQntuples(res);
    for (int i = 0; i < rows; i++) {
        std::cout << PQgetvalue(res, i, 0) << " | "
                  << PQgetvalue(res, i, 1) << " | "
                  << PQgetvalue(res, i, 2) << " | "
                  << PQgetvalue(res, i, 3) << " | "
                  << PQgetvalue(res, i, 4) << std::endl;
    }

    PQclear(res);
}

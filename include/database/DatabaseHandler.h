#ifndef DATABASE_HANDLER_H
#define DATABASE_HANDLER_H

#include <libpq-fe.h>
#include <string>

class DatabaseHandler {
private:
    PGconn* conn;

public:
    DatabaseHandler();
    ~DatabaseHandler();

    bool connect();
    bool executePrepared(const std::string& stmtName,
                         const std::string& query,
                         int nParams,
                         const char* const* paramValues);

    void viewStudents();
};

#endif

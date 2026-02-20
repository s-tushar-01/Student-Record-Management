#include "../../include/models/Admin.h"

Admin::Admin(std::string username, std::string password)
    : username(username), password(password) {}

std::string Admin::getUsername() const { return username; }
std::string Admin::getPassword() const { return password; }

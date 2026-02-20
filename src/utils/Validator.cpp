#include "../../include/utils/Validator.h"
#include <regex>

bool Validator::validateEmail(const std::string& email) {
    try {
        const std::regex pattern("^[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\\.[A-Za-z]{2,}$");
        return std::regex_match(email, pattern);
    } catch (const std::regex_error&) {
        return false;
    }
}

bool Validator::validateAge(int age) {
    return age >= 17 && age <= 60;
}

bool Validator::validateNonEmpty(const std::string& field) {
    return !field.empty();
}
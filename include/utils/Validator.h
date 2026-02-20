#ifndef VALIDATOR_H
#define VALIDATOR_H

#include <string>

class Validator {
public:
    static bool validateEmail(const std::string& email);
    static bool validateAge(int age);
    static bool validateNonEmpty(const std::string& field);
};

#endif

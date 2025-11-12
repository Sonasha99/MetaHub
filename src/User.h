#pragma once
#include <string>

class User {
    std::string username;
public:
    User(std::string n);
    std::string getName() const;
};

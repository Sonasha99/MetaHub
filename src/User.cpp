#include "User.h"

User::User(std::string n) : username(std::move(n)) {}

std::string User::getName() const {
    return username;
}

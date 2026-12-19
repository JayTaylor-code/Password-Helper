#ifndef SALT_HPP
#define SALT_HPP

#include <string>

std::string generateRandomSalt();
bool validateSalt(const std::string& salt);

#endif

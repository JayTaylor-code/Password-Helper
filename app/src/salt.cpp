#include "../include/salt.hpp"
#include <random>
#include <string>

std::string generateRandomSalt() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(32, 256);

    return std::to_string(dist(gen));
}

bool validateSalt(const std::string& salt) {
    return !salt.empty();
}

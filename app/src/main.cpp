#include <iostream>
#include <string>
#include "../include/salt.hpp"
#include "../include/hashing.hpp"

int main() {
    std::string password;
    std::string salt;
    std::string response;

    while(true) {
        std::cout << "\nEnter password here: ";
        std::getline(std::cin, password);

        if (!password.empty()) break;
        std::cout << "Password cannot be empty." << std::endl << std::endl;
    }

    while (true) {
        std::cout << "Do you have a salt you wish to use? [y/n]  ";
        std::getline(std::cin, response);

        if (response == "y") {
            std::cout << "Enter Salt: ";
            std::getline(std::cin, salt);

            if (validateSalt(salt)) break;
            std::cout << "Salt cannot be empty." << std::endl << std::endl;
        }
        else if (response == "n") {
            salt = generateRandomSalt();
            break;
        }
        else {
            std::cout << "You must enter a valid response. y (yes) or n (no)" << std::endl << std::endl;
        }
    }

    std::string combined = password + "-" + salt;
    std::cout << std::endl << "Password with Salt: " << combined << std::endl;

    std::string hash = md5(combined);
    std::cout << "MD5 Hash: " << hash << std::endl;

    std::cout << std::endl << "Warning: The next part will ask you how long you want your improved password to be." << std::endl
              << "The MD5 hash contains 32 characters, and the improved password MUST be at least 8 characters long." << std::endl << std::endl;

    while (true) {
        try {
            int start_range, end_range;

            std::cout << "Enter where you want your improved password to start: ";
            std::cin >> start_range;

            std::cout << "Enter where you want your improved password to end: ";
            std::cin >> end_range;

            if (start_range < 0 || end_range > 32 || start_range >= end_range) {
                throw std::out_of_range("The range entered is invalid. Use a range between 0 and 32.");
            }
            
            if (end_range - start_range < 8) {
                throw std::out_of_range("The range must be at least 8 characters long.");
            }

            std::string improved_password = hash.substr(start_range, end_range - start_range);
            std::cout << std::endl << "Improved Password: " << improved_password << std::endl;
            break;
        }
        catch (const std::exception& e) {
            std::cout << std::endl << "Error detected: " << e.what() << std::endl;
        }
    }

    std::cout << std::endl << "Press ENTER to exit ...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();

    return 0;
}

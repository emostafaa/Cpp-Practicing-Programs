#include <iostream>
#include <cstdlib>
#include <cctype>
#include <string>

void to_celsius(double input) {
    double celsius = (input - 32) / 1.8;

    std::cout << "The temperature of " << input << " °F is " << celsius << "°C\n";
}

void to_fahrenheit(double input) {
    double fahrenheit = (input * 1.8) + 32;

    std::cout << "The temperature of " << input << " °C is " << fahrenheit << "°F\n";
}

int main() {
    char unit;

    do {
        std::system("clear");
        std::cout << "========== TEMPERATURE CONVERSION PROGRAM ==========\n";

        std::string input0 = "";
        std::cout << "C = CELSIUS\n";
        std::cout << "F = FAHRENHEIT\n";

        std::cout << "Enter unit to convert to (C - F) or q to quit:\n";
        std::getline(std::cin >> std::ws, input0);

        unit = input0.length() == 1 ? std::tolower(input0[0]) : ' ';

        switch (unit) {
            case 'c': {
                std::string input_for_case1 = "";
                std::cout << "Enter Temperature in F:\n";
                std::getline(std::cin >> std::ws, input_for_case1);
                double temp_in_F = std::stod(input_for_case1);
                to_celsius(temp_in_F);
                break;
            }

            case 'f': {
                std::string input_for_case2 = "";
                std::cout << "Enter Temperature in C:\n";
                std::getline(std::cin >> std::ws, input_for_case2);
                double temp_in_C = std::stod(input_for_case2);
                to_fahrenheit(temp_in_C);
                break;
            }

            case 'q':
                std::cout << "Exiting...\n";
                break;

            default:
                std::cout << "Invalid option\n";
                break;
        }

        if (unit != 'q') {
            std::cout << "\nPress Enter to continue...";
            std::cin.get();
        }
    } while (unit != 'q');

    std::cout << "========== THE PROGRAM ENDS HERE ==========\n";
}

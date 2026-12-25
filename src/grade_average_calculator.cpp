#include <iostream>
#include <numeric>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>

double get_average(int number_of_subjects, double sum_of_degrees);

int main(){
    std::system("clear");
    std::cout << "========= GRADE AVERAGE PROGRAM =========" << "\n";
    std::vector<double> subject_degrees;
    int number_of_subjects;
    while (true) {
        std::system("clear");
        std::cout << "========= GRADE AVERAGE PROGRAM =========" << "\n";
        std::cout << "Enter number of subjects (1-5): \n";
        std::cin >> number_of_subjects;
        std::cout << "------------------" << "\n";

        if (std::cin.fail() || number_of_subjects <= 0 || number_of_subjects > 5) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid value. Please enter a number between (1-5).\n";
            std::cout << "Press Enter to continue...";
            std::cin.get();
            continue;
        } else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            break;
        }
    }

    do{
        double degree;
        std::cout << "Enter subject " << subject_degrees.size() + 1 << " degree" << "\n";
        std::cin >> degree;
        std::cout << "------------------" << "\n";
        if (std::cin.fail() || degree < 0 || degree > 100){
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a degree from (0-100)" << "\n";
            std::cout << "Press Enter to continue" << "\n";
            std::cin.get();
            continue;

        }else{
            subject_degrees.push_back(degree);
        }
        
    }while(subject_degrees.size() < number_of_subjects);

    double sum_of_degrees = std::accumulate(subject_degrees.begin(), subject_degrees.end(), 0.0);
    get_average(number_of_subjects, sum_of_degrees);

    std::cout << "========== THE PROGRAM ENDS HERE ==========" << "\n";
}

double get_average(int number_of_subjects, double sum_of_degrees){
    double average = sum_of_degrees / number_of_subjects;
    std::cout << "----------------" << "\n";
    std::cout << "Average: " << std::setprecision(2) << std::fixed << average << "\n";

    if (average < 70.0){
        std::cout << "You failed" << "\n";

    }else{
        std::cout << "You passed" << "\n";
    }
    return average;
}

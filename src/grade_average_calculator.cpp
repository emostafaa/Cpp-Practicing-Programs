#include <iostream>
#include <vector>
#include <cstdlib>
#include <numeric>

int main(){
    
    std::system("clear");
    
    std::vector <double> subjects_degrees = {};

    do {
        std::string subject_degree;
        std::system("clear");
        std::cout << "Enter subject " << subjects_degrees.size()+1 << " degree" << "\n";
        std::getline(std::cin, subject_degree);
        
        subjects_degrees.push_back(std::stoi(subject_degree));
    } while(subjects_degrees.size() < 5);

    std::system("clear");

    double sum_of_subjects_d = std::accumulate(subjects_degrees.begin(), subjects_degrees.end(), 0.0);
    double number_of_subjects = subjects_degrees.size();

    double average = sum_of_subjects_d / number_of_subjects;
    
    std::cout << "Your average is " << average << "\n";

    if (average < 70){
        std::cout << "You failed" << "\n";
    }
    else{
        std::cout << "You passed" << "\n";
    }

}

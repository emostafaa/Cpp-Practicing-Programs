#include <iostream>
#include <cstdlib>
#include <cmath>
#include <cctype>
#include <string>


void adding(double input1, double input2){
    
    std::system("clear");

    double result = input1 + input2;
    std::cout << "The result of " << input1 << " + " << input2 << " is " << result << "\n";
}

void subtracting(double input1, double input2){
    std::system("clear");

    double result = input1 - input2;
    std::cout << "The result of " << input1 << " - " << input2 << " is " << result << "\n";
}

void multiplying(double input1, double input2){
    std::system("clear");

    double result = input1 * input2;
    std::cout << "The result of " << input1 << " * " << input2 << " is " << result << "\n";
}

void dividing(double input1, double input2){
    std::system("clear");
    
    if (input2 == 0.0){
        std::cout << "You cant divide by zero" << "\n";
    } else{
        double result = input1 / input2;
        std::cout << "The result of " << input1 << " / " << input2 << " is " << result << "\n";
    }
    
    
}

void to_the_power_of(int input1, int input2){
    std::system("clear");
    
    double result = pow(input1, input2);

    std::cout << "The result of " << input1 << " to the power of " << input2 << " is " << result << "\n";
}

int main(){
    
    do{
        std::system("clear");
        std::cout << "================= CALCULATOR PROGRAM =================" << "\n";
        std::string input0;
        std::string input1;
        std::string input2;

        std::cout << "Enter an operation (* / + - ^) and q to quit: " << "\n";
        std::getline(std::cin >> std::ws, input0);
        char operation = input0.length() == 1 ? input0[0] : ' ';
        
        if (tolower(operation) == 'q'){
            break;
        }
        std::cout << "Enter first number: " << "\n";
        std::cin >> input1;
        double num1 = std::stod(input1);

        std::cout << "Enter second number: " << "\n";
        std::cin >> input2;
        double num2 = std::stod(input2);


        switch(operation){
            case '*':
             multiplying(num1, num2);
             break;
            case '/':
             dividing(num1, num2);
             break;
            case '+':
             adding(num1, num2);
             break;
            case '-':
             subtracting(num1, num2);
             break;
            case '^':
             to_the_power_of(num1, num2);
             break;
            default:
             std::cout << "invaild option" << "\n";
             continue;

        }

        char proceeding;
             std::cout << "wish to continue the program (y or n): \n";
             std::cin >> proceeding;
             
             if (tolower(proceeding) == 'y'){
                continue;
             }else if (tolower(proceeding) == 'n'){
                break;
             }else{
                std::cout << "You entered an unrecognized option" << "\n";
                std::cout << "exiting....." << "\n";
                break;
             }
    }while(1==1);


    std::cout << "=============== THE PROGRAM ENDS HERE ===============" << "\n";
    return 0;
}
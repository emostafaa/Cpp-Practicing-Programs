#include <iostream>
#include <cstdlib>

int main(){
    int rows;
    int columns;
    char symbol;
    
    std::system("clear");
    
    std::cout << "How many rows: " << "\n";
    std::cin >> rows;
    std::cout << "How many columns: " << "\n";
    std::cin >> columns;
    std::cout << "Enter symbol: " << "\n";
    std::cin >> symbol;

    std::system("clear");


    for (int i = 1; i <= rows; i++){
        for (int j = 1; j <= columns; j++){
         std::cout << symbol;
        }    
        std::cout << "\n"; 
    }




    return 0;

}
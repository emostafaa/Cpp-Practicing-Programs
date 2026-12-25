#include <iostream>
#include <ctime>

int main(){
    
    std::system("clear");
    
    srand(time(NULL));

    int cpu_num = rand() % 10 + 1;
    int guess;
    int tries =0;

    std::cout << "=========== NUMBER GUESSING GAME ===========\n";

    do{
       std::cout << "Enter a guess between (1-10): " << "\n";
       std::cin >> guess;
       if (std::cin.fail()) {
           std::cin.clear();
           std::cin.ignore(10000, '\n');
           std::cout << "Invalid guess. Enter a number.\n";
           tries--;
           continue;
       }
       tries++;
       
       if (guess < cpu_num){
        std::cout << "LOW" << "\n";
       }
       
       else if (guess > cpu_num){
        std::cout << "HIGH" << "\n";
       }
       
       else{
        std::cout << "YOU WON AFTER " << tries << "\n";
       }
    }while(guess != cpu_num);

    std::cout << "=========== THE PROGRAM ENDS HERE ===========" << "\n";

    return 0;
}
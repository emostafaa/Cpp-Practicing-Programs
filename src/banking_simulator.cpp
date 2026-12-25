#include <iostream>
#include <cstdlib>
#include <iomanip>


void show_balance(double balance);
double withdraw(double balance);
double deposit();

int main() {
    double balance = 0;
    int choice = 0;

    do {
        std::system("clear");
        std::cout << "========== BANK SYSTEM PROGRAM ==========" << '\n';
        std::cout << "1. Show balance" << '\n';
        std::cout << "2. Withdraw money" << '\n';
        std::cout << "3. Deposit money" << '\n';
        std::cout << "4. Exit" << '\n';
        std::cout << "-----------------" << '\n';
        std::cin >> choice;

        if (std::cin.fail()) {
            std::system("clear");
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Invalid option. Choose only options from (1-4)!\n";
            std::cout << "Press Enter to continue" << "\n";
            std::cin.get();
            continue;
        }

        switch (choice) {
            case 1:
                show_balance(balance);
                break;
            case 2:
                balance -= withdraw(balance);
                break;
            case 3:
                balance += deposit();
                break;
            case 4:
                break;
            default:
            std::cout << "Invalid option. Choose only options from (1-4)!\n";
        }

        if (choice != 4){
            std::cout << "Press Enter to continue" << "\n";
            std::cin.ignore(10000, '\n');
            std::cin.get();
            continue;
        }
    } while (choice != 4);

    std::cout << "========== THE PROGRAM ENDS HERE ==========" << "\n";

    return 0;
}

void show_balance(double balance){
    std::cout << "Your current balance is " << "$" << std::setprecision(2) << std::fixed << balance << "\n";
}

double withdraw(double balance){
    double withdrawn_money;
    std::cout << "How much money you want to withdraw from your account: " << "\n";
    std::cin >> withdrawn_money;

    if (std::cin.fail()) {
    std::cin.clear();
    std::cin.ignore(10000, '\n');
    std::cout << "Invalid amount\n";
    return 0;
    }
    if (withdrawn_money <= 0){
        std::cout << "Invalid amount" << "\n";
        return 0;
    }else if (withdrawn_money > balance){
        std::cout << "Insufficient funds" << "\n";
        return 0;
    } else{
        std::cout << "$ " << withdrawn_money << " has been withdrawn from your account" << "\n";
        return withdrawn_money;
    }    
    }


double deposit(){
    double deposited_money;

    std::cout << "How much money you want to deposit into your account" << "\n";
    std::cin >> deposited_money;

    if (std::cin.fail()) {
    std::cin.clear();
    std::cin.ignore(10000, '\n');
    std::cout << "Invalid amount\n";
    return 0;
    }
    
    if (deposited_money > 0){
        std::cout << "$" << deposited_money << " has been deposited to your account" << "\n";
        return deposited_money;
    }else{
        std::cout << "Invalid amount" << "\n";
        return 0;
    }
}
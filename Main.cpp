#include <iostream>



typedef std::string string;

class Account {
public:
    Account() {
        string createaccount;
        std::cout << "would you like to create an account? (y/n) ";
        std::cin >> createaccount;
        if (createaccount == "y") {
            std::cout << "account created successfully!" << std::endl;
        }
        else if (createaccount == "n") {
            std::cout << ":( why no" << std::endl;
        }
        else {
            std::cout << "Please put yes or no " << std::endl;
        }
    }
};

class Bank {
public:

    int balance = 0;

    Bank() {
        while (true) {

            string  bank;
            std::cout << "what would you like to do?" << std::endl;
            std::cout << "1 : deposit money into ur account" << std::endl;
            std::cout << "2 : withdraw money " << std::endl;
            std::cout << "3 : Check balance " << std::endl;
            std::cin >> bank;

            if (bank == "1") {
                int money;
                std::cout << "how much money would you like to deposit?" << std::endl;
                std::cin >> money;
                balance += money;
                std::cout << "you have successfully deposited " << money << " dollars into your account" << std::endl;
                string back;
                std::cout << "would you like to return back to the main page yes or no?" << std::endl;
                std::cin >> back;

                if (back == "yes") {
                    continue;
                }

            }
            else if (bank == "2") {
                int money;
                std::cout << "how much money would you like to withdraw?" << std::endl;
                std::cin >> money;
                balance -= money;
                std::cout << "you have successfully withdrawn " << money << " dollars from your account" << std::endl;


                string back;
                std::cout << "would you like to return back to the main page yes or no?" << std::endl;
                std::cin >> back;

                if (back == "yes") {
                    continue;
                }
            }
            else if (bank == "3") {
                std::cout << "your balance is: " << balance << " dollars" << std::endl;
                string back;
                std::cout << "would you like to return back to the main page yes or no?" << std::endl;
                std::cin >> back;

                if (back == "yes") {
                    continue;
                }
            }
        }
    }
};




int main() {

    Account acc;
    Bank dep;
    // 2 classes and a fucking dream
    return 0;
}
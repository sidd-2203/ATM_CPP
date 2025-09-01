#include "ATM.h"
#include <iostream>

int main() {
    ATM user;
    user.setData(987654321, "Hardik", 1234, 50000, "9370054900");

    std::cout << "User Balance: " << user.getBalance() << std::endl;

    return 0;
}

#include "ATM.h"
#include <iostream>

void ATM::setData(long int account_No_a, std::string name_a, int PIN_a, double balance_a, std::string mobile_No_a) {
    account_No = account_No_a;
    name = name_a;
    PIN = PIN_a;
    balance = balance_a;
    mobile_No = mobile_No_a;
}

long int ATM::getAccountNo() { return account_No; }
std::string ATM::getName() { return name; }
int ATM::getPIN() { return PIN; }
double ATM::getBalance() { return balance; }
std::string ATM::getMobileNo() { return mobile_No; }
std::vector<std::string> ATM::getTransactionHistory() { return transactionHistory; }
bool ATM::getLockStatus() { return isLocked; }

void ATM::setMobile(std::string mob_prev, std::string mob_new) {
    if (mob_prev == mobile_No) {
        mobile_No = mob_new;
    }
}

WithdrawStatus ATM::cashWithDraw(int amount_a) {
    if (amount_a > 0 && amount_a <= balance && amount_a <= 20000) {
        balance -= amount_a;
        std::string transaction = "Withdrew: " + std::to_string(amount_a);
        transactionHistory.push_back(transaction);
        return SUCCESS;
    } else if (amount_a > 20000) {
        return LIMIT_EXCEEDED;
    } else if (amount_a > balance) {
        return INSUFFICIENT_BALANCE;
    }
    return INVALID_AMOUNT;
}

void ATM::lockAccount() {
    isLocked = true;
}

void ATM::trackPinAttempts() {
    pinAttempts++;
    if (pinAttempts >= 3) {
        lockAccount();
    }
}

void ATM::resetPinAttempts() {
    pinAttempts = 0;
}

void ATM::unlockAccount() {
    isLocked = false;
    pinAttempts = 0;
}

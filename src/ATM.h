#ifndef ATM_H
#define ATM_H

#include <string>
#include <vector>

enum WithdrawStatus { SUCCESS, INSUFFICIENT_BALANCE, LIMIT_EXCEEDED, INVALID_AMOUNT };

class ATM {
private:
    long int account_No;
    std::string name;
    int PIN;
    double balance;
    std::string mobile_No;
    std::vector<std::string> transactionHistory;
    bool isLocked = false;
    int pinAttempts = 0;

public:
    void setData(long int account_No_a, std::string name_a, int PIN_a, double balance_a, std::string mobile_No_a);

    long int getAccountNo();
    std::string getName();
    int getPIN();
    double getBalance();
    std::string getMobileNo();
    std::vector<std::string> getTransactionHistory();
    bool getLockStatus();

    void setMobile(std::string mob_prev, std::string mob_new);
    WithdrawStatus cashWithDraw(int amount_a);

    void lockAccount();
    void trackPinAttempts();
    void resetPinAttempts();
    void unlockAccount();
};

#endif

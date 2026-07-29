#include <iostream>
using namespace std;

class bankAccount
{
private:
    string AccountNumber;

protected:
    double Balance; // how much money in the account

public:
    bankAccount(string accountNumber, double balance) // constructor to get account number and balance
    {
        AccountNumber = accountNumber;
        Balance = balance;

        cout << "=> Information has been added, Done !\n";
    }

    ~bankAccount()
    {
        cout << "Information has been destroyed !\n";
    }

    void deposit(double add)
    {
        Balance += add;
    }

    // Pass by const reference to prevent unnecessary copying
    friend void printAccountAudit(const bankAccount& Object1); 
};

void printAccountAudit(const bankAccount& Object1)
{
    cout << "# Account number : " << Object1.AccountNumber << endl;
    cout << "# Balance : " << Object1.Balance << endl;
}

class SavingsAccount : public bankAccount
{
private:
    float interestRate; // for example 5% = 0.05

public:
    SavingsAccount(string accountNumber, double balance, float inter) : bankAccount(accountNumber, balance)
    {
        interestRate = inter;
        cout << "# Information has been added !\n";
    }

    ~SavingsAccount()
    {
        cout << "# Account information has been destroyed !\n"; 
    }

    void addInterest()
    {
        Balance += Balance * interestRate;
    }
};

int main()
{
    SavingsAccount obj1("2408424", 200000, 0.05);
    obj1.deposit(50000);
    obj1.addInterest();
    printAccountAudit(obj1);

    return 0;
}

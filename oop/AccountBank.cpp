#include <iostream>
using namespace std;

class bankAccount
{
private:
    string AccountNumber;

protected:
    double Balance; // how many money on the account

public:
    bankAccount(string accountNumber, double balance) // constructor to get account number and balance
    {

        AccountNumber = accountNumber;
        Balance = balance;
        /* cout << "# Enter account Number : ";
         cin >> accountNumber;

         cout << "# Enter the balance : ";
         cin >> balance; */

        cout << "=> Infomation has been added, Done !\n";
    }
    ~bankAccount()
    {
        cout << "Information has been destroyed !";
    }

    void deposit(double add)
    {
        Balance = add + Balance;
    }

    friend void printAccountAudit(bankAccount Object1);
};

void printAccountAudit(bankAccount Object1)
{
    cout << "# Account number : " << Object1.AccountNumber << endl;
    cout << "# Balance : " << Object1.Balance << endl;
}

class SavingsAccount : public bankAccount
{
private:
    float interestRate; // for exemple %5 = 0.05
public:
    SavingsAccount(string accountNumber, double balance, float inter) : bankAccount(accountNumber, balance)
    {
        interestRate = inter;
        cout << "# Information has been added !\n";
    }

    ~SavingsAccount()
    {
        cout << "# Account informations has been destroyed !";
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
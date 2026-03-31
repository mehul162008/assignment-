#include <iostream>
using namespace std;

class BankAccount
{
private:
    float balance; // private data member

public:
    void deposit(float amount)
    {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    void withdraw(float amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }

    void display()
    {
        cout << "Current Balance = " << balance << endl;
    }
};

int main()
{
    BankAccount acc;

    acc.deposit(1000);
    acc.withdraw(400);
    acc.display();

    return 0;
}
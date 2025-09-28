#include <iostream>
#include <windows.h>

using namespace std;

class bank
{
protected:
    short pin;
    long account_no;

public:
    int balance;

public:
    bank()
    {
        account_no = 1122334455;
        pin = 8069;
        balance = 100000;
    }
};

class functions : protected bank
{
    int amount;

protected:
    void withdraw()
    {
        system("cls");
        cout << "\n\n=======> Withdrawl <=======";

        cout << "\n\nEnter amount to withdraw : ";
        cin >> amount;

        balance = balance - amount;

        system("cls");
        cout << "\nAmount Successfully Withdrawed";
        Sleep(1000);
    }

    void deposit()
    {
        system("cls");
        cout << "\n\n=======> Deposit <=======";

        cout << "\n\nEnter amount to deposit : ";
        cin >> amount;

        balance = balance + amount;

        system("cls");
        cout << "\nAmount Successfully Deposited";
        Sleep(1000);
    }

    void bank_statement()
    {
        system("cls");
        cout << "\n\n=======> Bank Statement <=======";
        cout << "\n";
        cout << "\nAccount Holder name :   Mohit Mahajan";
        cout << "\nAccount number      :   " << account_no;
        cout << "\nPhone number        :   9517538520";
        cout << "\nIFSE code           :   UCO32586";
        cout << "\n\nAvailable Balance   :   " << balance;
    }
};

class atm : protected functions
{
public:
    int ch;
    int choise;

    atm()
    {
        ch = 1;
    }

    void tally(long AN, short p)
    {
        if (AN == account_no && pin == p)
        {
            cout << "\n\nRecord Found";
            Sleep(1000);
            system("cls");
            atm_soft();
        }
        else
        {
            if (p != 8069)
            {
                cout << "\n\nWrong PIN";
                cout << "\nPlease try again";
            }
            else
            {
                cout << "\n\nInvalid account number";
                cout << "\nPlease try again";
            }
        }
    }

    void atm_soft()
    {
        do
        {
            system("cls");

            cout << "\n\n=======> Welcome to the ATM <=======\n\n";
            cout << "\nPress suitable key to gain services";
            cout << "\n\n 1. Withdraw";
            cout << "\n\n 2. Deposit";
            cout << "\n\n 3. Bank statement";
            cout << "\n\n 4. Exit" << endl;
            cout << "\n";

            cout << "Select the service and press 'enter' : ";
            cin >> choise;

            switch (choise)
            {
            case 1:
                withdraw();
                break;

            case 2:
                deposit();
                break;

            case 3:
                bank_statement();
                break;

            case 4:
                system("cls");
                cout << "\n\n=======> EXIT <=======";
                Sleep(1000);
                break;

            default:
                cout << "\nINVALID Selection";
            }

            cout << "\n\n\n";
            cout << "\nDo you want to do more transaction ?";
            cout << "\n1. Yes";
            cout << "\n2. No" << endl;
            cin >> ch;
        } while (ch == 1);
    }
};

int main()
{
    long AN;
    short pin;

    atm obj;

    system("cls");
    cout << "\nEnter your account number :" << endl;
    cin >> AN;
    cout << "\nEnter PIN :" << endl;
    cin >> pin;

    obj.tally(AN, pin);

    return 0;
}
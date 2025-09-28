#include <iostream>
using namespace std;

int main()
{
    int amount;
    float discount, bill, d = 0.1;

    cout << "\nEnter amount : ";
    cin >> amount;

    if (amount >= 1000 && amount < 5000)
    {
        d = 0.2;
    }
    else
    {
        if (amount >= 5000 && amount < 10000)
        {
            d = 0.3;
        }
        if (amount >= 10000)
        {
            d = 0.4;
        }
    }

    discount = amount * d;
    bill = amount - discount;

    cout << "\nYour amount is : " << amount;
    cout << "\nDiscount is : " << discount;
    cout << "\nFinal bill is : " << bill;

    return 0;
}
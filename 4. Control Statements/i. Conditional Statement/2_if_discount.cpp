#include <iostream>
using namespace std;

int main()
{
    int amount;
    float discount, d = 0.1;

    cout << "Enter amount " << endl;
    cin >> amount;

    if (amount > 1000)
    {
        d = 0.2;
    }

    discount = amount * d;
    cout << "\nDiscount on " << amount << " is " << discount;

    amount = amount - discount;

    cout << "\nYour final bill is " << amount;

    return 0;
}
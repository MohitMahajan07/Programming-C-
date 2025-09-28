#include <iostream>
using namespace std;

int main()
{
    float amount, discount;

    cout << "Enter amount :-" << endl;
    cin >> amount;

    if (amount <= 1000)
    {
        discount = amount * 0.1;
    }
    else
    {
        if (amount <= 5000)
        {
            discount = ((amount - 1000) * 0.2) + 100;
        }
        else
        {
            discount = ((amount - 5000) * 0.3) + 100 + 1500;
        }
    }

    amount = amount - discount;
    cout << "\nYour final amount is :- " << amount;

    return 0;
}

#include <iostream>
using namespace std;

int main()
{
    int number, v, sum = 0;

    for (v = 1; v <= 10; v = v + 1)
    {
        cout << "Enter any number :- ";
        cin >> number;

        if (number % 10 == 0)
        {
            continue;
        }

        sum = sum + number;
    }
    cout << "The sum of " << v - 1 << " numbers is " << sum;

    return 0;
}
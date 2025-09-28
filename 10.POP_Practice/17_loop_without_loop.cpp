#include <iostream>
using namespace std;

int main()
{
    int a;

    cout << "Enter the value of a :- ";
    cin >> a;

start:

    cout << "\n"
         << a;
    a = a + 1;

    if (a <= 10)
    {
        goto start;
    }

    return 0;
}
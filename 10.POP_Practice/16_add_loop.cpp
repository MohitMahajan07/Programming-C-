#include <iostream>
using namespace std;

int main()
{
    int a, b;
    char ch;

    do
    {

        cout << "Enter first number ";
        cin >> a;

        cout << "Enter second number ";
        cin >> b;

        cout << a << " + " << b << " = " << a + b;

        cout << "\nDo you want to add once more ? (Y / N) ";
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');

    return 0;
}
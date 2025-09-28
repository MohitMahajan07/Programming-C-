#include <iostream>
using namespace std;

int main()
{
    int a, b, temp;

    cout << "Enter number for a" << endl;
    cin >> a;
    cout << "Enter number for b" << endl;
    cin >> b;

    temp = a;
    a = b;
    b = temp;

    cout << "\nNow a is " << a;
    cout << "\nNow b is " << b;

    return 0;
}
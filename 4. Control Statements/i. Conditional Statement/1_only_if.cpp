#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter any number" << endl;
    cin >> a;
    cout << "Enter another number" << endl;
    cin >> b;

    cout << "Both numbers are ";

    if (a != b)
    {
        cout << "not ";
    }

    cout << "equal";

    return 0;
}
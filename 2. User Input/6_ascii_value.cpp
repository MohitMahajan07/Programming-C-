#include <iostream>
using namespace std;

int main()
{
    char ch;
    int a;

    cout << "Enter any character " << endl;
    cin >> ch;

    a = (int)ch;

    cout << "The ascii code for character " << ch << " is " << a;

    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    char ch;

    cout << "Enter any alphabet :- " << endl;
    cin >> ch;

    if (ch >= 65 && ch <= 90)
    {
        cout << "\nUpper case";
    }
    else
    {
        cout << "\nLower case";
    }
    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    char ch;

    cout << "Enter any character : ";
    cin >> ch;

    if ((int)ch >= 65 && (int)ch <= 90)
    {
        cout << ch << " is upper case charater";
    }
    if ((int)ch >= 97 && (int)ch <= 122)
    {
        cout << ch << " is lower case character";
    }
    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    char ch;
    int a;

    cout << "enter any character :";
    cin >> ch;

    if ((int)ch >= 65 && (int)ch <= 90)
    {
        a = (int)ch + 32;
    }
    if ((int)ch >= 97 && (int)ch <= 122)
    {
        a = (int)ch - 32;
    }

    cout << (char)a;

    return 0;
}
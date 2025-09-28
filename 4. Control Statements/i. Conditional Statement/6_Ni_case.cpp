#include <iostream>
using namespace std;

int main()
{
    char ch;

    cout << "Enter any character :-" << endl;
    cin >> ch;

    if (ch >= 65 && ch <= 90)
    {
        cout << "\nCapital letter";
    }
    else
    {
        if (ch >= 97 && ch <= 122)
        {
            cout << "\nSmall letter";
        }
        else
        {
            if (ch >= 48 && ch <= 57)
            {
                cout << "\nNumberic character";
            }
            else
            {
                cout << "\nSymbolic character";
            }
        }
    }

    return 0;
}
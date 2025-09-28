#include <iostream>
using namespace std;

int main()
{
    int a[5];
    int b;
    char c;

    do
    {

        for (b = 0; b <= 4; b = b + 1)
        {
            cout << "Enter number :- ";
            cin >> a[b];
        }

        cout << "\nYour array elements are :- ";

        for (b = 0; b <= 4; b = b + 1)
        {
            cout << "\n"
                 << a[b];
        }

        cout << "\n Wanna do once more ?\n";
        cin >> c;

    } while (c == 'y' || c == 'Y');

    return 0;
}
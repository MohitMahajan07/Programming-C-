#include <iostream>
using namespace std;

int main()
{
    int arr[3][3];
    int a, b;

    for (a = 0; a < 3; a = a + 1) // For Rows
    {
        for (b = 0; b < 3; b = b + 1) // For Coloumn
        {
            cout << "\nEnter element" << endl;
            cin >> arr[a][b];
        }
    }
    cout << "\n";

    for (a = 0; a < 3; a = a + 1) // For Rows
    {
        for (b = 0; b < 3; b = b + 1) // For Coloumn
        {
            cout << arr[a][b] << " ";
        }
        cout << "\n";
    }
}
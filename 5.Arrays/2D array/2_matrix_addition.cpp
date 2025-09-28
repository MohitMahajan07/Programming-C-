#include <iostream>
using namespace std;

int main()
{
    int a1[2][2], a2[2][2], a3[2][2];
    int r, c;

    cout << "\nEnter Element of first matrix" << endl;
    for (r = 0; r < 2; r = r + 1) // For Rows
    {
        for (c = 0; c < 2; c = c + 1) // For Coloumn
        {
            cin >> a1[r][c];
        }
    }

    cout << "\nEnter Element of second matrix" << endl;
    for (r = 0; r < 2; r = r + 1) // For Rows
    {
        for (c = 0; c < 2; c = c + 1) // For Coloumn
        {
            cin >> a2[r][c];
        }
    }

    for (r = 0; r < 2; r = r + 1) // For Rows
    {
        for (c = 0; c < 2; c = c + 1) // For Coloumn
        {
            a3[r][c] = a1[r][c] + a2[r][c];
        }
    }

    cout << "\nSum of Matrix is " << endl;
    for (r = 0; r < 2; r = r + 1) // For Rows
    {
        for (c = 0; c < 2; c = c + 1) // For Coloumn
        {
            cout << a3[r][c] << " ";
        }
        cout << "\n";
    }

    return 0;
}
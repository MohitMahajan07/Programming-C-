#include <iostream>
using namespace std;

int main()
{
    int a1[2][2], a2[2][2], a3[2][2];
    int i, j, k, r, c, t = 0;

    cout << "\nEnter Element of first matrix" << endl;
    for (r = 0; r < 2; r = r + 1)
    {
        for (c = 0; c < 2; c = c + 1)
        {
            cin >> a1[r][c];
        }
    }

    cout << "\nEnter Element of second matrix" << endl;
    for (r = 0; r < 2; r = r + 1)
    {
        for (c = 0; c < 2; c = c + 1)
        {
            cin >> a2[r][c];
        }
    }

    cout << "\nProduct of Matrix is " << endl;

    for (i = 0; i < 2; i = i + 1)
    {
        for (j = 0; j < 2; j = j + 1)
        {
            for (k = 0; k < 2; k = k + 1)
            {
                t = t + a1[i][k] * a2[k][j];
            }
            cout << t << " ";
            t = 0;
        }
        cout << "\n";
    }

    return 0;
}
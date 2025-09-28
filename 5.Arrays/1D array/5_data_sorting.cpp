#include <iostream>
using namespace std;

void datasorting(int m[], int rec);

int main()
{
    int arr[10] = {20, 10, 50, 80, 70, 90, 30, 40, 60, 100};
    int r = 10, a;

    cout << "\nBefore sorting" << endl;

    for (a = 0; a < 10; a = a + 1)
    {
        cout << arr[a] << " ";
    }

    datasorting(arr, r);

    cout << "\n";
    cout << "\nAfter Sorting" << endl;

    for (a = 0; a < 10; a = a + 1)
    {
        cout << arr[a] << " ";
    }

    return 0;
}

void datasorting(int m[], int rec) // Bubble Sorting
{
    int r, c, t;

    for (r = 0; r < rec; r = r + 1)
    {
        for (c = 0; c < rec; c = c + 1)

            if (m[r] < m[c])
            {
                t = m[r];
                m[r] = m[c];
                m[c] = t;
            }
    }
}
#include <iostream>
using namespace std;

void binarysearch(int m[], int rec);

int main()
{
    int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int r = 10;

    binarysearch(arr, r);

    return 0;
}

void binarysearch(int m[], int rec)
{
    int s, t = 0, mid, start = 0, stop = rec;

    cout << "\nEnter any number for search" << endl;
    cin >> s;

    while (start < stop)
    {
        mid = (start + stop) / 2;

        if (s == m[mid])
        {
            cout << "Record Found";
            t = 1;
            break;
        }

        if (s < m[mid])
        {
            stop = mid;
        }
        else
        {
            start = mid;
        }
    }

    if (t == 0)
    {
        cout << "\n Record not Found";
    }
}
#include <iostream>
using namespace std;

void del(int arr[], int &rec);

int main()
{
    int r = 10;
    int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    del(arr, r);
    return 0;
}

void del(int arr[], int &rec)
{
    int d;
    int v, a;

    cout << "\nEnter data to delete...." << endl;
    cin >> d;

    for (v = 0; v < rec; v = v + 1)
    {
        if (arr[v] == d)
        {
            for (a = v; a < rec; a = a + 1)
            {
                arr[a] = arr[a + 1];
            }
            break;
        }
    }
    rec = rec - 1;
}
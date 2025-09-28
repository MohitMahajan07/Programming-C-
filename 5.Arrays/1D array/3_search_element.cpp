#include <iostream>
using namespace std;

void search(int arr[], int rec);

int main()
{
    int r = 10;
    int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    search(arr, r);
    return 0;
}

void search(int arr[], int rec) // Linear Searching in array
{
    int v;
    int s;

    cout << "\nEnter number for search" << endl;
    cin >> s;

    for (v = 0; v < rec; v = v + 1)
    {
        if (arr[v] == s)
        {
            cout << "\nData found";
            break;
        }
    }
    if (v == rec)
    {
        cout << "\nData not found";
    }
}
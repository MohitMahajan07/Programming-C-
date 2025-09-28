#include <iostream>
using namespace std;

int main()
{
    int a, arr[10];

    for (a = 0; a < 10; a = a + 1) // array element input
    {
        cout << "\nEnter number" << endl;
        cin >> arr[a];
    }

    for (a = 0; a < 10; a = a + 1) // array element output
    {
        cout << "\n"
             << arr[a];
    }

    return 0;
}
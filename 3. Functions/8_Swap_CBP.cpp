#include <iostream>
using namespace std;

void change(int *x, int *y);

int main()
{
    int a, b;

    cout << "Enter number for a" << endl;
    cin >> a;
    cout << "Enter number for b" << endl;
    cin >> b;

    change(&a, &b);

    cout << "\nNow a is " << a;
    cout << "\nNow b is " << b;

    return 0;
}

void change(int *x, int *y) // Call by Address / Pointer
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}
#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter the valuse of a :";
    cin >> a;
    cout << "Enter the valuse of b :";
    cin >> b;

    swap(a, b);

    cout << "\nThe value of a is :" << a;
    cout << "\nthe value of b is :" << b;

    return 0;
}
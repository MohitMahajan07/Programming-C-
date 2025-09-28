#include <iostream>
using namespace std;

int main()
{
    int a, b;
    float c;

    cout << "Enter number" << endl;
    cin >> a;
    cout << "Enter number" << endl;
    cin >> b;

    c = (float)a / b;

    cout << a << " / " << b << " = " << c;

    return 0;
}
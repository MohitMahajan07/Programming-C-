#include <iostream>
using namespace std;

int rec(int b);

int main()
{
    int a, r;

    cout << "Enter any number ";
    cin >> a;

    cout << "\n"
         << rec(a);

    return 0;
}

int rec(int b)
{
    int mul = 1;
    for (int c = 1; c <= b; c++)
    {
        mul = mul * c;
    }
    return mul;
}

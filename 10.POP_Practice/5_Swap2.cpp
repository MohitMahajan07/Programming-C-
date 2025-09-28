#include <iostream>
using namespace std;

int swap(int x, int y);
int reswap(int p, int q);

int main()
{
    int a, b;
    cout << "Enter the valuse of a :";
    cin >> a;
    cout << "Enter the valuse of b :";
    cin >> b;

    int t;

    t = a;
    a = swap(a, b);
    b = reswap(t, b);

    cout << "\nThe value of a is :" << a;
    cout << "\nthe value of b is :" << b;

    return 0;
}

int swap(int x, int y)
{

    x = y;
    return x;
}

int reswap(int p, int q)
{
    q = p;

    return p;
}
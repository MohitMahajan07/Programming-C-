#include <iostream>
using namespace std;

int add(int x = 0, int y = 0, int z = 0, int q = 0, int e = 0)
{
    return (x + y + z + q + e);
}

int main()
{
    int a, b, c;

    a = 2;
    b = 8;

    c = add(a, b);

    cout << "\n Sum of a and b is :- " << c;

    return 0;
}
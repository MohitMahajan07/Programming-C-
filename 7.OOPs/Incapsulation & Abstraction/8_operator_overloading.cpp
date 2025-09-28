#include <iostream>
using namespace std;

class mycl
{
    int a, b;

public:
    mycl()
    {
        a = 1;
        b = 2;
    }

    mycl(int x, int y)
    {
        a = x;
        b = y;
    }

    // Using an operator for different works in a program is known as operator overloading.

    void operator+(mycl &nob)
    {
        cout << "\n"
             << a << " + " << nob.a << " = " << a + nob.a;

        cout << "\n"
             << b << " + " << nob.b << " = " << b + nob.b;
    }
};

int main()
{
    mycl ob1, ob2(9, 8);

    // obj1.+(obj2);

    ob1 + ob2;

    return 0;
}
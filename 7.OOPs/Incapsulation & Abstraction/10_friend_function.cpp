#include <iostream>
using namespace std;

class B;

class A
{
    int a, b;

public:
    A(int x, int y)
    {
        a = x;
        b = y;
    }

    friend void comp(A ob1, B ob2); // Friend function prototype
};

class B
{
    int a, b;

public:
    B(int x, int y)
    {
        a = x;
        b = y;
    }

    friend void comp(A ob1, B ob2); // Friend function prototype
};

// Friend FUnction s a function  that can access the private members of a class.

void comp(A ob1, B ob2) // Friend Function Deffination
{
    if (ob1.a == ob2.a && ob1.b == ob2.b)
    {
        cout << "\nEqual Objects...";
    }
    else
    {
        cout << "\nUnequal Objects";
    }
}

int main()
{
    A obj1(20, 10);
    B obj2(20, 10);

    comp(obj1, obj2);

    return 0;
}

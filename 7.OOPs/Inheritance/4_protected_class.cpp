#include <iostream>
using namespace std;

class A
{
protected: // Protected members can be accessed by the child class but not by the other classes or functions.
    int a, b;

public:
    A()
    {
        a = 10;
        b = 20;
    }

    void show()
    {
        cout << "\nI am in show";
    }
};

class B : public A
{
public:
    int c;

    void disp()
    {
        cout << "\ndisp of class B";
    }

    void add()
    {
        c = a + b;
        cout << "\nThe sum of protected variables is " << c;
    }
};

int main()
{
    B ob;

    ob.add();
}

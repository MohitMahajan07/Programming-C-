#include <iostream>
using namespace std;

class A
{
public:
    virtual void show()
    {
        cout << "\nI am in A show()";
    }
    virtual void disp() // This will erase and rewritten by other function
    {
        cout << "\nI am in A disp()";
    }
};

class B : public A
{
public:
    void display()
    {
        cout << "\nI am in B display()";
    }

    void disp() // Funtion Overriding
    {
        cout << "\n** I am in b disp() **";
    }
};

int main()
{
    B ob;

    ob.display();
    ob.disp();
    ob.show();

    return 0;
}
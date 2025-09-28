#include <iostream>
using namespace std;

class A
{
public:
    void show()
    {
        cout << "\nmohit";
    }
};

class B : protected A // This treats the members of class 'A' as protected.
{
};

class C : private A // This treats the members of class 'A' as private.
{
};

int main()
{
    A ob1;
    B ob2;
    C ob3;

    ob1.show();

    return 0;
}
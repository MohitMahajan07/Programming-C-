#include <iostream>
using namespace std;

class mycl
{
    int a, b;

public:
    mycl(int x, int y)
    {
        a = x;
        b = y;
    }

    mycl(mycl &nob) // Copy constructor (User defined constructor)
    {
        a = nob.a;
        b = nob.b;
    }

    void show()
    {
        cout << "\nThe value of a is " << a;
        cout << "\nThe value of a is " << b;
    }
};

int main()
{
    mycl ob1(10, 20);
    mycl ob2(ob1);

    ob2.show();

    return 0;
}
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

    void comp(mycl &x)
    {
        if (a == x.a && b == x.b)
        {
            cout << "\nobj1 = obj2";
        }
        else
        {
            cout << "\nobj1 != obj2";
        }
    }
};

int main()
{
    mycl obj1, obj2(10, 20);

    obj1.comp(obj2); // Message passing

    return 0;
}

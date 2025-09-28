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

    void add(mycl &x)
    {
        cout << "\n"
             << a << " + " << x.a << " = " << a + x.a;
        cout << "\n"
             << b << " + " << x.b << " = " << b + x.b;
    }
};

int main()
{
    mycl obj1, obj2(10, 20);

    obj1.add(obj2);

    return 0;
}

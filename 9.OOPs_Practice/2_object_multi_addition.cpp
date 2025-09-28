#include <iostream>
using namespace std;

class mycl
{
    int a, b;

public:
    int c, d;
    mycl()
    {
        a = 1;
        b = 2;
        c = a;
        d = b;
    }

    mycl(int x, int y)
    {
        a = x;
        b = y;
    }

    void add(mycl &x)
    {
        c = c + x.a;
        d = d + x.b;
    }
};

int main()
{
    mycl obj1, obj2(10, 20), obj3(30, 40), obj4(50, 60), obj5(70, 80), obj6(90, 100);

    obj1.add(obj2);
    obj1.add(obj3);
    obj1.add(obj4);
    obj1.add(obj5);
    obj1.add(obj6);

    cout << "\n sum of a is " << obj1.c;
    cout << "\n sum of b is " << obj1.d;

    return 0;
}

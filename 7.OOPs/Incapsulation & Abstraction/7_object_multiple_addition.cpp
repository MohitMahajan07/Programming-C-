#include <iostream>
using namespace std;

class mycl
{
    int a, b;

public:
    mycl()
    {
        a = 0;
        b = 0;
    }

    mycl(int x, int y)
    {
        a = x;
        b = y;
    }

    mycl add(mycl &nob)
    {
        mycl tob;

        tob.a = a + nob.a;
        tob.b = b + nob.b;

        return tob;
    }

    void show()
    {
        cout << "\nThe sum of all object is :";
        cout << "\na = " << a;
        cout << "\nb = " << b;
    }
};

int main()
{
    mycl ob1(100, 50);
    mycl ob2(50, 100);
    mycl ob3(500, 1000);
    mycl ob4(5000, 100);

    mycl temp; // Temporary object usage

    temp = ob1.add(ob2);
    temp = temp.add(ob3);
    temp = temp.add(ob4);

    temp.show();

    return 0;
}
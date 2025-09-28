#include <iostream>
using namespace std;

class mycl
{
    int a, b;

public:
    // Making multiple constructor with different work is known as constructor overloading.

    mycl() // User Defined Default Constructor (Non - Paramaterised)
    {
        a = 1;
        b = 2;
    }

    mycl(int x, int y) // User Defined Constructor (Paramaterised)
    {
        a = x;
        b = y;
    }

    void showdata()
    {
        cout << "\nThe value of a is " << a;
        cout << "\nThe value of b is " << b;
    }
};

int main()
{
    mycl ob1, ob2(10, 20);

    ob1.showdata();

    cout << "\n";

    ob2.showdata();

    return 0;
}
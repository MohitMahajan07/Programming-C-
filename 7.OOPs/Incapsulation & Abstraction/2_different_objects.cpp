#include <iostream>
using namespace std;

class mycl
{
    int a, b;

public:
    void setdata()
    {
        a = 1;
        b = 2;
    }

    void setdata(int x, int y) // Function Overloading in Class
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
    mycl ob1, ob2;

    ob1.showdata();
    cout << "\n";
    ob1.setdata();
    ob1.showdata();

    cout << "\n";

    ob2.showdata();
    cout << "\n";
    ob2.setdata(10, 20);
    ob2.showdata();

    return 0;
}
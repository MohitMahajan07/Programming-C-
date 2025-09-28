#include <iostream>
using namespace std;

class mycl
{
public:
    int a, b;

    mycl()
    {
        a = 1;
        b = 2;
    }
};

class ab : public mycl
{
public:
    void showdata()
    {
        cout << "\nThe value of a is " << a;
        cout << "\nThe value of b is " << b;
    }
};

int main()
{
    ab obj;

    obj.showdata();

    return 0;
}
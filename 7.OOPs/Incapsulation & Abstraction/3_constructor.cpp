#include <iostream>
using namespace std;

class mycl
{
    int a, b;

public:
    // Constructor have same name as class and have a function like syntax, thus it is also known as "Special Member Function".

    mycl() // Constructor
    {
        a = 1;
        b = 2;
    }

    void showdata()
    {
        cout << "\nThe value of a is " << a;
        cout << "\nThe value of b is " << b;
    }
};

int main()
{
    mycl obj;

    obj.showdata();

    return 0;
}
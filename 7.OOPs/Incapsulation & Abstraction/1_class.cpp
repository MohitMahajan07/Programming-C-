#include <iostream>
using namespace std;

class mycl // Incapsulation
{
    // By Default Private
    // Data Member

    int a, b;

    // Access Specifiers
public:
    // Member Function

    void setdata() // Member Function // methods
    {
        a = 1;
        b = 2;
    }

    void showdata() // Member Function
    {
        cout << "\nValue of a is " << a;
        cout << "\nValue of b is " << b;
    }
};

int main()
{
    mycl obj; // Abstraction

    obj.showdata();

    cout << "\n";
    cout << "\nAfter setting.";

    cout << "\n";
    obj.setdata();
    obj.showdata();

    return 0;
}
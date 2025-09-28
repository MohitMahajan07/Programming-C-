#include <iostream>
using namespace std;

class a
{
public:
    void show()
    {
        cout << "\nI am in a show";
    }

    void disp()
    {
        cout << "\nI am in a disp";
    }
};

class b : public a
{
public:
    void display()
    {
        cout << "\nI am in b display";
    }

    void disp() // Function overriding
    {
        cout << "\nI am in b disp";
    }
};

int main()
{
    b ob;

    ob.display();
    ob.show();
    ob.disp();

    a *obj;
    obj = &ob;

    cout << "\n";
    obj->disp();

    return 0;
}
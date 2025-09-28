#include <iostream>
using namespace std;

class parent // Base class / super class / parent class
{
public:
    void show()
    {
        cout << "\nI am in parent's show...";
    }
    void disp()
    {
        cout << "\nI am in parent's disp...";
    }
};

class child : public parent // Derived class / sub class / child class
{
public:
    void display()
    {
        cout << "\nI am in child's display...";
    }
};

int main()
{
    child obj;

    obj.display();
    obj.disp();
    obj.show();

    return 0;
}
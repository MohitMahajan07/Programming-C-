#include <iostream>
using namespace std;

class parent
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

class child
{
public:
    parent object;

    void display()
    {
        cout << "\nI am in child's display...";
    }
};

int main()
{
    child obj;

    obj.display();
    obj.object.disp();
    obj.object.show();

    return 0;
}
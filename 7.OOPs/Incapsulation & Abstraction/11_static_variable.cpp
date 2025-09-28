#include <iostream>
using namespace std;

class bank
{
    int lv;
    static int gv; // static variable declaration

public:
    bank()
    {
        lv = 0;
    }

    void cardinst()
    {
        lv++;
        gv++;
    }

    void showATM()
    {
        cout << "\nATM entry : " << lv;
    }
    void showHO()
    {
        cout << "\nGlobal entry : " << gv;
    }
};

int bank::gv = 0; // static variable initialization

int main()
{
    bank ob1, ob2, ob3, ob4, ho;

    ob1.cardinst();
    ob2.cardinst();
    ob3.cardinst();
    ob4.cardinst();
    ob2.cardinst();
    ob1.cardinst();
    ob3.cardinst();
    ob3.cardinst();

    ob1.showATM();
    ob2.showATM();
    ob3.showATM();
    ob4.showATM();
    ho.showHO();
}
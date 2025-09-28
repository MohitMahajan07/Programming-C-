#include <iostream>
using namespace std;

void simple_intrest();

int main()
{
    simple_intrest();

    return 0;
}

void simple_intrest()
{
    float p, r, t, si;

    cout << "Enter principle :-" << endl;
    cin >> p;
    cout << "Enter rate :-" << endl;
    cin >> r;
    cout << "Enter time :-" << endl;
    cin >> t;

    si = (p * r * t) / 100;

    cout << "The Simple Intrest of " << p << " at the rate of " << r << "% for " << t << " years is " << si;
}
#include <iostream>
using namespace std;

int main()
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

    return 0;
}
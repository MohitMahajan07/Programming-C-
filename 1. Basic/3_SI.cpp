#include <iostream>
using namespace std;

int main()
{
    float p, r, t, si;

    p = 50;
    r = 6;
    t = 3;

    si = (p * r * t) / 100;

    cout << "The Simple Intrest of " << p << " at the rate of " << r << "% for " << t << " years is " << si;

    return 0;
}
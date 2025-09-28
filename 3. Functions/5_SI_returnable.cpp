#include <iostream>
using namespace std;

float simple_intrest(float, float, float);

int main()
{
    float p, r, t, si;

    cout << "Enter principle :-" << endl;
    cin >> p;
    cout << "Enter rate :-" << endl;
    cin >> r;
    cout << "Enter time :-" << endl;
    cin >> t;

    si = simple_intrest(p, r, t);

    cout << "The Simple Intrest of " << p << " at the rate of " << r << "% for " << t << " years is " << si;

    return 0;
}

float simple_intrest(float x, float y, float z)
{

    float ans;
    ans = (x * y * z) / 100;

    return ans;
}

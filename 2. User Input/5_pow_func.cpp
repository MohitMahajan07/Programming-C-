#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    int a, b, ans;

    cout << "Enter Number " << endl;
    cin >> a;
    cout << "Enter exponential power" << endl;
    cin >> b;

    ans = pow(a, b);

    cout << a << " to the power " << b << " is " << ans;

    return 0;
}
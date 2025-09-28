#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    int a, cube;

    a = 3;

    // cube = a * a * a;
    cube = pow(a, 3);

    cout << "The cube of " << a << " is " << cube;

    return 0;
}
#include <iostream>
using namespace std;

int add(int, int);

int main()
{
    int a, b, c;

    cout << "Enter number " << endl;
    cin >> a;
    cout << "Enter number " << endl;
    cin >> b;

    c = add(a, b);

    cout << a << " + " << b << " = " << c;

    return 0;
}

int add(int x, int y) // Call by Value
{
    int ans;

    ans = x + y;

    return ans;
}

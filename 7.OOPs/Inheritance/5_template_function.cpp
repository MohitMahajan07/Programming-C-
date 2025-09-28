#include <iostream>
using namespace std;

template <typename t>
t add(t x, t y, t z);

int main()
{
    cout << "\nThe sum of three numbers is :- " << add<int>(30, 20, 50); // Template function call

    return 0;
}

template <typename t> // Template function declatation
t add(t x, t y, t z)
{
    return (x + y + z);
}
#include <iostream>
using namespace std;

int main()
{
    int P, R, T;
    float SI;

    cout << "Enter principle Amounnt ";
    cin >> P; // user input

    cout << "Enter Rate ";
    cin >> R; // user input

    cout << "Enter Time Duration ";
    cin >> T; // user input

    SI = (P * R * T) / 100.0;

    cout << "The Simple intrest fot the principle vlaue " << P << " at the rate of " << R << "% till the time duration " << T << " years is " << SI << ".";

    return 0;
}
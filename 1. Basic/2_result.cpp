#include <iostream>
using namespace std;

int main()
{
    float phy;
    float chem;
    float maths;
    float sum;
    float percent;

    phy = 80;
    chem = 80;
    maths = 80;

    sum = phy + chem + maths;
    percent = sum / 3;

    cout << "The total of marks in all the subjects is " << sum;
    cout << "\nThe result of PCM is " << percent << "%";

    return 0;
}
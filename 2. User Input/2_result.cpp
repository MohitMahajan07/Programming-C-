#include <iostream>
using namespace std;

int main()
{
    float phy, chem, maths, sum, percent;

    cout << "Enter marks of phy :-" << endl;
    cin >> phy;
    cout << "Enter marks of chem :-" << endl;
    cin >> chem;
    cout << "Enter marks of maths :-" << endl;
    cin >> maths;

    sum = phy + chem + maths;
    percent = sum / 3;

    cout << "\n";
    cout << "Total marks of PCM is " << sum << endl;
    cout << "The result of PCM is " << percent << "%" << endl;

    return 0;
}
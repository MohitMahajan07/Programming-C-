#include <iostream>
using namespace std;

int main()
{
    float percent;

    cout << "\nEnter your percent : ";
    cin >> percent;

    if (percent < 100 && percent > 35)
    {
        if (percent > 60)
        {
            cout << "\nFirst Division";
        }
        if (percent < 60 && percent > 45)
        {
            cout << "\nSecond Division";
        }
        if (percent > 45 && percent < 35)
        {
            cout << "\nThird Division";
        }
    }
    else
    {
        cout << "You are fail";
    }
    return 0;
}
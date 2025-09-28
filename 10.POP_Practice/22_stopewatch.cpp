#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    int hr = 0;
    int min = 0;
    int sec = 0;

    while (true)
    {
        system("cls");
        cout << "\nhr : min : sec";
        cout << "\n"
             << hr << "  :  " << min << "  :  " << sec;
        sec++;
        if (sec == 60)
        {
            min++;
            sec = 0;

            if (min == 60)
            {
                hr++;
                min = 0;
            }
        }
        Sleep(1000);
    }
}

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    for (int i = 0; i <= 10; i++)
    {
        cout << i;
        Sleep(1000);
        system("cls");
    }

    return 0;
}
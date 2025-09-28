#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

class time
{
    int hr, min, sec;

public:
    time()
    {
        hr = 0;
        min = 0;
        sec = 0;
    }

    void settime(int a, int b, int c)
    {
        hr = a;
        min = b;
        sec = c;
    }

    void real()
    {
        min = min + (sec / 60);
        sec = sec % 60;
        hr = hr + (min / 60);
        min = min % 60;

        run_clock();
    }

    void run_clock()
    {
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
};

int main()
{
    time t;

    t.settime(2, 10, 10);
    t.real();

    return 0;
}
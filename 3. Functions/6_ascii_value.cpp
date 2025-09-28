#include <iostream>
using namespace std;

int ascii(char ch);

int main()
{
    char ch;
    int a;

    cout << "Enter any character " << endl;
    cin >> ch;

    a = ascii(ch);

    cout << "The ascii code for character " << ch << " is " << a;

    return 0;
}

int ascii(char c)
{
    int ans;

    ans = (int)c;

    return ans;
}
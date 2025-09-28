#include <iostream>
using namespace std;

int sum(int x, int y);
double sum(double x, double y);
double sum(int x, double y);
double sum(double x, int y);

int main()
{
    cout << "\nThe sum of two number is :- " << sum(5, 6);
    cout << "\nThe sum of two number is :- " << sum(5.3, 6.8);
    cout << "\nThe sum of two number is :- " << sum(5, 6.8);
    cout << "\nThe sum of two number is :- " << sum(5.3, 6);
    return 0;
}

int sum(int x, int y)
{
    return (x + y);
}

double sum(double x, double y)
{
    return (x + y);
}

double sum(int x, double y)
{
    return (x + y);
}

double sum(double x, int y)
{
    return (x + y);
}
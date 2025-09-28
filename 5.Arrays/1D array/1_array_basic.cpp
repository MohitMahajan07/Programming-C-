#include <iostream>
using namespace std;

int main()
{
     int array[5];                                          // array declaration
     int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100}; // array initialization

     cout << "\n"
          << arr[0];
     cout << "\n"
          << arr[1];
     cout << "\n"
          << arr[2];
     cout << "\n"
          << arr[3];
     cout << "\n"
          << arr[4];
     cout << "\n"
          << arr[5];
     cout << "\n"
          << arr[6];
     cout << "\n"
          << arr[7];
     cout << "\n"
          << arr[8];
     cout << "\n"
          << arr[9];

     cout << "\n";

     cout << "\nEnter Number 1" << endl;
     cin >> array[0];
     cout << "\nEnter Number 2" << endl;
     cin >> array[1];
     cout << "\nEnter Number 3" << endl;
     cin >> array[2];
     cout << "\nEnter Number 4" << endl;
     cin >> array[3];
     cout << "\nEnter Number 5" << endl;
     cin >> array[4];

     cout << "\n"
          << array[0];
     cout << "\n"
          << array[1];
     cout << "\n"
          << array[2];
     cout << "\n"
          << array[3];
     cout << "\n"
          << array[4];

     return 0;
}
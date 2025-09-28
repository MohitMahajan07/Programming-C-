#include <iostream>
#include <stdio.h>
#include <string.h>
using namespace std;

int main()
{
     char str1[20], str2[20]; // String declaration
     int a, b;

     cout << "\nEnter any string value :-" << endl;

     // cin >> str1;  // It take input but cant read the value after space.

     gets(str1); // String input

     cout << "\nYour string is :-" << endl
          << str1; // String Display
     cout << "\n";

     strlwr(str1); // Lower case
     cout << "\nYour string in lower case is :-" << endl
          << str1;
     cout << "\n";

     strupr(str1); // Upper case
     cout << "\nYour string in upper case is :-" << endl
          << str1;
     cout << "\n";

     b = strlen(str1); // String length
     cout << "\nYour string length is :-" << endl
          << b;
     cout << "\n";

     strcpy(str2, str1); // String Copy
     cout << "\nYour string 2 is :-" << endl
          << str2;
     cout << "\n";

     strrev(str1); // String reverse
     cout << "\nYour reverse string is :-" << endl
          << str1;
     cout << "\n";

     a = strcmp(str1, str2); // String Compare

     if (a == 0)
     {
          cout << "\nStrings are equal";
     }
     else
     {
          cout << "\nStrings are not equal";
     }
     return 0;
}
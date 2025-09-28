#include <iostream>

using namespace std;

void data_insert(int arr[], int &rec);
void data_display_Q(int arr[], int rec);
void data_deleting(int arr[], int &rec);

int main()
{
    int choise;
    int arr[100];
    int r = 0;
    char key, match;

    cout << "\nTo go into the program press any key and enter..." << endl;
    cin >> key;

    match = key;

    do
    {
        cout << "\nFor the operation given below press the affilited nuumber key :-";
        cout << "\n1. Data Entry...";
        cout << "\n2. Data Display in Queue...";
        cout << "\n3. Data Display in Stacks...";
        cout << "\n4. Data Searching...";
        cout << "\n5. Data Deleting...";
        cout << "\n6. Quit Program..."
             << endl;
        cout << "\n";
        cin >> choise;

        switch (choise)
        {
        case 1:
            data_insert(arr, r);
            break;

        case 2:
            data_display_Q(arr, r);
            break;

        case 5:
            data_deleting(arr, r);
            break;

        case 6:
            match = '=';
            break;

        default:
            cout << "\nInvalid input...!";
        }
    } while (match == key);

    cout << "\n==> Exited <==";

    return 0;
}

void data_insert(int arr[], int &rec)
{
    char ch;

    do
    {
        cout << "\n";
        cout << "Enter Data for entry :-" << endl;
        cin >> arr[rec];

        rec = rec + 1;

        cout << "\nWant to enter more data ? \n(y / n) " << endl;
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');
}

void data_display_Q(int arr[], int rec)
{
    cout << "\nYour data according to the cpncept of FIFO is :-" << endl;
    for (int a = 0; a < rec; a = a + 1)
    {
        cout << "\n"
             << arr[a];
        cout << "\n";
    }
}

void data_deleting(int arr[], int &rec)
{
    int d;
    int v, a;

    cout << "\nEnter data to delete...." << endl;
    cin >> d;

    for (v = 0; v < rec; v = v + 1)
    {
        if (arr[v] == d)
        {
            for (a = v; a < rec; a = a + 1)
            {
                arr[a] = arr[a + 1];
            }
        }
    }
    rec = rec - 1;
}
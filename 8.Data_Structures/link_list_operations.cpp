#include <iostream>
#include <conio.h>
#include <Windows.h>
#include <process.h>
using namespace std;

struct node
{
    int no;
    node *next;
};

node *start, *newptr, *save, *ptr, *rear;

node *CNN(int n);
void I_beg(node *np);
void I_End(node *np);
void Display(node *np);
void delnode(node *np);
void search_node(int s, node *np);

int ins = 0;

int main()
{
    start = NULL;
    char ch = 'Y';
    int n, choice, s;

    do
    {
        system("CLS");
        cout << "\nMENU";
        cout << "\n1. Creat a new node";
        cout << "\n2. Display list";
        cout << "\n3. Delete node";
        cout << "\n4. Searching";
        cout << "\n5. Quit";

        cout << "\nEnter your choise" << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:
            while (ch == 'Y' || ch == 'y')
            {
                system("CLS");
                cout << "\nEnter value for new node" << endl;
                cin >> n;
                newptr = CNN(n);

                if (newptr != NULL)
                {
                    cout << "\nNew node  Created";

                    if (ins == 0)
                    {
                        cout << "\n 1. Insert in the Beginning of list";
                        cout << "\n 2. Insert in the End of list";
                        cout << "\nEnter your choice 1 / 2" << endl;
                        cin >> ins;
                    }
                    if (ins == 1)
                    {
                        cout << "\n\nNow Inserting the node in the Beginning of the list...";
                        Sleep(1000);
                        I_beg(newptr);
                    }
                    else
                    {
                        cout << "\n\nnow inserting the node in the end of the list...";
                        Sleep(1000);
                        I_End(newptr);
                    }
                }
                else
                {
                    cout << "\nCannot create new node...";
                    getch();
                    exit(1);
                }

                cout << "\nWant to insert new node (y / n)" << endl;
                cin >> ch;
            }
            break;

        case 2:
            cout << "\nList :-" << endl;
            Display(start);
            cout << "\nPress any key to continue...";
            getch();
            break;

        case 3:
            delnode(start);
            cout << "\nNode Deleted...";
            Sleep(1000);
            break;

        case 4:
            system("cls");
            cout << "\nEnter No. for for searching : " << endl;
            cin >> s;
            search_node(s, start);
            Sleep(3000);
            break;

        case 5:
            cout << "\n\nProgram END";
            Sleep(1000);
            break;

        default:
            cout << "\nINVALID SELECTION";
            Sleep(1000);
            break;
        }

    } while (choice != 5);

    return 0;
}

// Creation :-

node *CNN(int n)
{
    ptr = new node;
    ptr->no = n;
    ptr->next = NULL;

    return ptr;
}

// Stack :-

void I_beg(node *np)
{
    if (start == NULL)
    {
        start = np;
    }
    else
    {
        save = start;
        start = np;
        np->next = save;
    }
}

// Queue :-

void I_End(node *np)
{
    if (start == NULL)
    {
        start = np;
        rear = np;
    }
    else
    {
        rear->next = np;
        rear = np;
    }
}

// Display :-

void Display(node *np)
{
    while (np != NULL)
    {
        cout << np->no << "\n";
        np = np->next;
    }
    cout << "!!!\n";
}

// Deletion :-

void delnode(node *np)
{
    if (start == NULL)
    {
        cout << "UNDERFLOW";
    }
    else
    {
        ptr = start;
        start = start->next;
        delete ptr;
    }
}

// Searching :-

void search_node(int s, node *np)
{
    int f = 0;

    while (np != NULL)
    {
        if (np->no == s)
        {
            cout << "\nRECORD FOUND...";
            f = 1;
            break;
        }
        else
        {
            np = np->next;
        }
    }
    if (f == 0)
    {
        cout << "\nRECORD NOT FOUND...";
    }
}
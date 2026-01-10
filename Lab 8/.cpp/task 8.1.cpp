#include <iostream>
using namespace std;

void square(void)
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    cout << endl;
}

void square(char ch)
{
    for (int i = 1; i <= 6; i++)
    {
        for (int j = 1; j <= 6; j++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void square(char ch, int side)
{
    for (int i = 1; i <= side; i++)
    {
        for (int j = 1; j <= side; j++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
    cout << endl;
}

int main()
{
    cout << "Esham Amjad" << "069";
    cout << "\n";

    square();
    square('#');
    square('@', 4);
    
    return 0;
}

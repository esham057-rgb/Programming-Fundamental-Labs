#include <iostream>
using namespace std;

int main ()
{
    int num1,num2 ;

    cout << " Enter value 1 : ";
    cin >> num1 ;
    cout << " Enter value 2 : ";
    cin >> num2 ;

    int sum= num1-num2;

    cout << " Sum= : " << num1-num2 << endl;
    cout << " After increament = " << --sum << endl;

    return 0;
}


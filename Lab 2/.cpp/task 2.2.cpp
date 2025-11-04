#include <iostream>
using namespace std;

int main ()
{
    int num1;
    int num2;
    int sum,difference,product,quotient,remainder;

    cout << " Enter the value 1 : ";
    cin >> num1;
    cout << " Enter the value 2 : ";
    cin >> num2;

    cout << " Sum : " << num1+num2 << endl;
    cout << " Difference : " << num1-num2 << endl;
    cout << " Product : " << num1*num2 << endl;
    cout << " Quotient : " << num1/num2 << endl;
    cout << " Remainder : " << num1%num2 << endl;
    return 0;
}


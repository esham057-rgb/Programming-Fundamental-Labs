#include <iostream>
using namespace std;

int main ()
{
    int num1,num2,num3;
    int sum,product;
    float average;

    cout << " Input three different integers : ";
    cin >> num1 >> num2 >> num3;

    sum = num1 + num2 + num3;
    average = sum / 3;
    product = num1 * num2 * num3;

    cout <<"Sum is " << sum << " Average is " << average << " Product is " << product << endl;

    return 0;
}


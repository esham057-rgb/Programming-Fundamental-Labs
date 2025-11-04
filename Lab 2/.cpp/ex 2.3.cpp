#include <iostream>
using namespace std;

int main ()
{
    cout << " integer\tsqare\tcube " << endl;

    for ( int x=0; x <=10; x++)
    {
        int square = x*x ;
        int cube = x*x*x;

        cout << x << '\t' << square << '\t' << cube << endl ;
    }

    return 0;
}


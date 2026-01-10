#include <iostream>
using namespace std;

int main() {
    int sum = 0;

    // Loop starts at 100 and decrements by 1 each iteration until it reaches 1
    for (int i = 100; i >= 1; i--) {
        if (i % 2 == 0) {
            sum += i; // Add the even number to sum
        }
    }

    cout << "Sum of all even numbers from 100 down to 1 is: " << sum << endl;

    return 0;
}


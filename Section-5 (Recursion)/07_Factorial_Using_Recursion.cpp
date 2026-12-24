#include <iostream>
using namespace std;

int fact (int n) {
    if (n < 0) {
        return -1; // Used for signifying undefined factorial for negative numbers
    }
    else if (n > 1) { // Since factorial of both 0 & 1 is 1 so reducing an unnecessary step
        return n * fact(n - 1);
    }
    else {
        return 1;
    }
}

int factI(int n) { // Factorial using iteration
    if (n < 0) {
        return -1;
    }
    else {
        int f = 1;
        for (int i = n; i > 0; i --) {
            f *= i;
        }

        return f;
    }
}

int main() {
    cout << factI(5) <<"\n";

    return 0;
}